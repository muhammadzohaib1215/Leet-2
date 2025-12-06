#include <stdio.h>

void reverseString(char *s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
	int i;
    char s[] = {'h','e','l','l','o'};
    int size = sizeof(s)/sizeof(s[0]);

    reverseString(s, size);

    printf("Reversed: ");
    for ( i = 0; i < size; i++) {
        printf("%c ", s[i]);
    }
}

