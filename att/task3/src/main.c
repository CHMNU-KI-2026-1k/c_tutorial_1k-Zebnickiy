#include <stdio.h>
#include <string.h>
#include "task3.h"

int main()
{
    char s[256], letter;
    int count;
    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin))
    {
        printf("Error: no input\n");
        return 1;
    }
    if (strlen(s) == 255 && s[254] != '\n')
    {
        printf("Error: string is too long\n");
        return 1;
    }
    letter = most_frequent(s, &count);
    if (letter)
        printf("Most frequent letter: %c (%d times)\n", letter, count);
    else
        printf("No Latin letters\n");
    return 0;
}
