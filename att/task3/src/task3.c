#include "task3.h"
#include <ctype.h>
#include <string.h>

char most_frequent(const char *s, int *count)
{
    int freq[26] = {0};
    const char *p = s;

    while (*p) {
        if (isalpha((unsigned char)*p)) {
            char lower = (char)tolower((unsigned char)*p);
            freq[lower - 'a']++;
        }
        p++;
    }

    int max_count = 0;
    char best = 0;

    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_count) {
            max_count = freq[i];
            best = (char)('a' + i);
        }
    }

    *count = max_count;
    return best;   
}