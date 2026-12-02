#include <stdio.h>
#include <unistd.h>
#include <string.h>

int main() {
    int isok;
    char input[100];
    char password[15] = "__stack_check\0";

    printf("Please enter key: ");
    scanf("%s", input);
    isok = strcmp(password, input);
    if (isok == 0) {
        printf("Good job.\n");
    }
    else {
        printf("Nope.\n");
    }
    return 0;
}