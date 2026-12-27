#include <stdio.h>

int main()
{
    FILE *source, *destination;
    int ch;

    source = fopen("file1.txt", "r");

    if (source == NULL)
    {
        printf("Cannot open source file");
        return 1;
    }

    destination = fopen("file2.txt", "w");

    if (destination == NULL)
    {
        printf("Cannot create destination file");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    printf("File copied successfully");

    fclose(source);
    fclose(destination);

    return 0;
}