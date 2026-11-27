#include <stdio.h>

int main(void)
{
    FILE *source = fopen("input.txt", "rb");

    if (source == NULL) {
        perror("Could not open input.txt");
        return 1;
    }

    FILE *destination = fopen("copy.txt", "wb");

    if (destination == NULL) {
        perror("Could not create copy.txt");
        fclose(source);
        return 1;
    }

    int ch;
    int error = 0;

    while ((ch = fgetc(source)) != EOF) {
        if (fputc(ch, destination) == EOF) {
            perror("Error while writing copy.txt");
            error = 1;
            break;
        }
    }

    if (ferror(source)) {
        perror("Error while reading input.txt");
        error = 1;
    }

    if (fclose(source) == EOF) {
        perror("Error while closing input.txt");
        error = 1;
    }

    if (fclose(destination) == EOF) {
        perror("Error while closing copy.txt");
        error = 1;
    }

    if (error) {
        return 1;
    }

    printf("File copied successfully to copy.txt.\n");
    return 0;
}
