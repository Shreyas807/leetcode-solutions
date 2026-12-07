
#include <stdio.h>
#include <string.h>

void reverseString(char *s, int sSize)
{
    int left = 0;
    int right = sSize - 1;

    while (left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main(void)
{
    // Test case 1: Typical input
    char s1[] = {'h', 'e', 'l', 'l', 'o'};
    int size1 = sizeof(s1) / sizeof(s1[0]);

    reverseString(s1, size1);

    printf("Test 1: ");
    for (int i = 0; i < size1; i++)
    {
        printf("%c", s1[i]);
    }
    printf("\n");

    // Test case 2: Edge case - single character
    char s2[] = {'a'};
    int size2 = sizeof(s2) / sizeof(s2[0]);

    reverseString(s2, size2);

    printf("Test 2: %c\n", s2[0]);

    return 0;
}
