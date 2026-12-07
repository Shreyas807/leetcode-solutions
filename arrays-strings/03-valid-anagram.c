
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isAnagram(char *s, char *t)
{
    int freq[26] = {0};

    if (strlen(s) != strlen(t))
    {
        return false;
    }

    for (int i = 0; s[i] != '\0'; i++)
    {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            return false;
        }
    }

    return true;
}

int main(void)
{
    // Test case 1: Typical input
    printf("Test 1: %s\n",
           isAnagram("anagram", "nagaram")
               ? "true"
               : "false");

    // Test case 2: Different letter frequencies
    printf("Test 2: %s\n",
           isAnagram("rat", "car")
               ? "true"
               : "false");

    return 0;
}
