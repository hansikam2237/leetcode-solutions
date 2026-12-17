#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

bool isPalindrome(char* s) {
    int left = 0;
    int right = 0;

    while (s[right] != '\0') {
        right++;
    }

    right--;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) {
            left++;
        }

        while (left < right && !isalnum((unsigned char)s[right])) {
            right--;
        }

        if (tolower((unsigned char)s[left]) !=
            tolower((unsigned char)s[right])) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    char test1[] = "A man, a plan, a canal: Panama";
    char test2[] = "race a car";
    char test3[] = " ";

    printf("Test Case 1: %s\n", isPalindrome(test1) ? "true" : "false");
    printf("Test Case 2: %s\n", isPalindrome(test2) ? "true" : "false");
    printf("Test Case 3: %s\n", isPalindrome(test3) ? "true" : "false");

    return 0;
}