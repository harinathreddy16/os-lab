#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[100];
    char word[50];

    fp = fopen("file1.txt", "r");

    if (fp == NULL)
    {
        printf("Cannot open file");
        return 1;
    }

    printf("Enter word to search: ");
    scanf("%49s", word);

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (strstr(line, word) != NULL)
        {
            printf("%s", line);
        }
    }

    fclose(fp);

    return 0;
}