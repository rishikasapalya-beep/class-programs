#include <stdio.h>
#include <string.h>

void reverseString(char *str) {
    int left = 0;
    int right = strlen(str) - 1;
    char temp;

    while (left < right) {
        temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char str1[100] = "Hello";
    
    // Use your custom function instead of strrev(str1)
    reverseString(str1); 
    
    printf("Reversed: %s\n", str1);
    return 0;
}

