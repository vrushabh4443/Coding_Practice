#include <stdio.h>

void copy(char *src, char *dst) {
    int i = 0;

    // Copy each character from source to destination
    while (src[i] != '\0') {
        dst[i] = src[i];  
        i++;
    }

    // Null terminate destination string
    dst[i] = '\0';
}

int main() {
    char src[] = "Hello, Geeks!";
    char dst[50];

    // Copy the string src to dest
    copy(src, dst);  
    printf("%s", dst);
    return 0;
}