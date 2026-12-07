
#include <stdio.h>
#include <string.h>

char *longestCommonPrefix(char **strs, int strsSize)
{
    static char prefix[201];

    if (strsSize == 0)
    {
        prefix[0] = '\0';
        return prefix;
    }

    strcpy(prefix, strs[0]);

    for (int i = 1; i < strsSize; i++)
    {
        int j = 0;

        while (prefix[j] != '\0' &&
               strs[i][j] != '\0' &&
               prefix[j] == strs[i][j])
        {
            j++;
        }

        prefix[j] = '\0';

        if (prefix[0] == '\0')
        {
            return prefix;
        }
    }

    return prefix;
}

int main(void)
{
    // Test case 1: Common prefix exists
    char *strs1[] = {"flower", "flow", "flight"};
    printf("Test 1: %s\n",
           longestCommonPrefix(strs1, 3));

    // Test case 2: No common prefix
    char *strs2[] = {"dog", "racecar", "car"};
    printf("Test 2: %s\n",
           longestCommonPrefix(strs2, 3));

    return 0;
}
