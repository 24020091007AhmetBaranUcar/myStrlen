#include <stdio.h>

int myStrlen(const char *str) {
    int len = 0;

    while (*str++ != '\0') {
        len++;
    }
    return len;
}

int main(void) {
    char text[] = "Hello World";
    int len = myStrlen(text);

    printf("Cumle uzunlugu (bosluklar dahil): %d", len);

    return 0;
}