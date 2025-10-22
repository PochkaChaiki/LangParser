#include <stdio.h>
#include "antlr4-parser/LangLib.h"
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "tree2json.h"



int main(int argc, char* argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <input_file> <output_json_file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    const char* input_filename = argv[1];
    const char* output_filename = argv[2];

    FILE* file = fopen(input_filename, "r");
    if (!file) {
        fprintf(stderr, "Error: cannot open input file '%s': %s\n", input_filename, strerror(errno));
        return EXIT_FAILURE;
    }

    if (fseek(file, 0, SEEK_END) != 0) {
        perror("fseek");
        fclose(file);
        return EXIT_FAILURE;
    }

    long size = ftell(file);
    if (size < 0) {
        perror("ftell");
        fclose(file);
        return EXIT_FAILURE;
    }

    if (fseek(file, 0, SEEK_SET) != 0) {
        perror("fseek");
        fclose(file);
        return EXIT_FAILURE;
    }

    char* buffer;
    if (size == 0) {
        buffer = malloc(1);
        if (!buffer) {
            fprintf(stderr, "Error: out of memory\n");
            fclose(file);
            return EXIT_FAILURE;
        }
        buffer[0] = '\0';
    }
    else {
        buffer = malloc((size_t)size + 1);
        if (!buffer) {
            fprintf(stderr, "Error: out of memory\n");
            fclose(file);
            return EXIT_FAILURE;
        }
        size_t bytes_read = fread(buffer, 1, (size_t)size, file);
        if (bytes_read != (size_t)size) {
            fprintf(stderr, "Error: failed to read entire file\n");
            free(buffer);
            fclose(file);
            return EXIT_FAILURE;
        }
        buffer[size] = '\0';
    }
    fclose(file);

    ParseResult* result = parse(buffer);
    free(buffer);

    if (!result) {
        fprintf(stderr, "Error: parse() returned NULL\n");
        return EXIT_FAILURE;
    }

    // Print parsing errors to stderr (if any)
    if (result->errors && result->errors->num > 0) {
        for (size_t i = 0; i < result->errors->num; ++i) {
            if (result->errors->errors[i]) {
                fprintf(stderr, "%s\n", result->errors->errors[i]);
            }
        }
    }

    // Open output JSON file
    FILE* json_out = fopen(output_filename, "w");
    if (!json_out) {
        fprintf(stderr, "Error: cannot open output file '%s': %s\n", output_filename, strerror(errno));
        pr_free(result);
        return EXIT_FAILURE;
    }

    // Serialize the parse tree to pretty JSON
    if (result->root) {
        serialize_node_json(json_out, result->root, 0);
        fputc('\n', json_out); // final newline
    }
    else {
        fprintf(json_out, "null\n");
    }

    fclose(json_out);
    pr_free(result);
    return EXIT_SUCCESS;
}