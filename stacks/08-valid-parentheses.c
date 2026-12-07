
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char *s)
{
    int n = strlen(s);
    char *stack = malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++)
    {
        char ch = s[i];

        // Push opening brackets
        if (ch == '(' || ch == '[' || ch == '{')
        {
            stack[++top] = ch;
        }
        else
        {
            // No opening bracket to match
            if (top == -1)
            {
                free(stack);
                return false;
            }

            char open = stack[top--];

            // Check whether the brackets match
            if ((ch == ')' && open != '(') ||
                (ch == ']' && open != '[') ||
                (ch == '}' && open != '{'))
            {
                free(stack);
                return false;
            }
        }
    }

    bool valid = (top == -1);
    free(stack);

    return valid;
}

int main(void)
{
    // Test case 1: Valid brackets
    printf("Test 1: %s\n",
           isValid("()[]{}") ? "true" : "false");

    // Test case 2: Mismatched brackets
    printf("Test 2: %s\n",
           isValid("(]") ? "true" : "false");

    // Test case 3: Empty string
    printf("Test 3: %s\n",
           isValid("") ? "true" : "false");

    return 0;
}