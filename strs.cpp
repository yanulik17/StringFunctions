#include <stdio.h>

int strlen(const char *s);
int puts(const char* s);
const char* strchr(const char* str, int ch);

int strlen(const char *s) {
    int length;

    for (length = 0; *s != '\0' ; s++) {
        length++;
    }

    return length;
}

int puts(const char* s) {
    for (int i = 0; i < strlen(s); i++) {
        printf("%c", *(s+i));
    }
    printf("\n");

    return 0;
}

const char* strchr(const char* str, int ch) {
    for (int i = 0; i < strlen(str); i++) {
        if (*(str+i) == ch) {
            return str+i;
        }
    }
    return NULL;
}

int main() {
    const char str[] = "abc bc";

    printf("%d\n", strlen(str));
    puts(str);
    printf("%d\n", *strchr(str, 98));

    return 0;
}