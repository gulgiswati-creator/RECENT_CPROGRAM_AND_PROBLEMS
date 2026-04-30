#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *addStrings(const char *num1, const char *num2)
{
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    int maxLen = (len1 > len2 ? len1 : len2);
    char *result = malloc(maxLen + 2);
    if (!result) {
        return NULL;
    }

    int carry = 0;
    int i = len1 - 1;
    int j = len2 - 1;
    int k = 0;

    while (i >= 0 || j >= 0 || carry) {
        int digit1 = 0;
        int digit2 = 0;

        if (i >= 0) {
            digit1 = num1[i] - '0';
            i--;
        }
        if (j >= 0) {
            digit2 = num2[j] - '0';
            j--;
        }

        int sum = digit1 + digit2 + carry;
        result[k++] = (char)('0' + (sum % 10));
        carry = sum / 10;
    }

    result[k] = '\0';

    for (int start = 0, end = k - 1; start < end; start++, end--) {
        char temp = result[start];
        result[start] = result[end];
        result[end] = temp;
    }

    return result;
}

int main(void)
{
    char num1[1024];
    char num2[1024];

    if (scanf("%1023s %1023s", num1, num2) != 2) {
        return 1;
    }

    char *sum = addStrings(num1, num2);
    if (!sum) {
        return 1;
    }

    printf("%s\n", sum);
    free(sum);
    return 0;
}
