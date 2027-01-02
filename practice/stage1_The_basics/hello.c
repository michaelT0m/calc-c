#include <stdio.h>

int main(void) {
    printf("Hello, World!\n");
    char first_name[20];
    printf("Please enter your first name: ");
    scanf("%19s", first_name);
    printf("Hello, %s!\n", first_name); 
    return 0;
}