#include <stdio.h>

int strlen(const char *s);
int puts(const char* s);

int strlen(const char *s) {
    int length;

    for (length = 0; *s != '\0' ; s++) {
        length++;
    }

    return length;
}

int puts(const char* s);

int puts(const char* s) {
    for (int i = 0; i < strlen(s); i++) {
        printf("%c", *(s+i));
    }
    printf("\n");

    return 0;
}

int main() {
    const char str[] = "abc";

    printf("%d\n", strlen(str));
    puts(str);

    return 0;
}