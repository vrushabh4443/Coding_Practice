// C program to set, clear and toggle a bit of the given number
#include <stdio.h>

int clearLSB(int n)
{
    return n & (n - 1);
}

int main() {
    int N = 5;
  	printf("\nOriginal Number: %d", N);
  	printf("\nvalue after clear LSB :%d",clearLSB(N));

    return 0;
}