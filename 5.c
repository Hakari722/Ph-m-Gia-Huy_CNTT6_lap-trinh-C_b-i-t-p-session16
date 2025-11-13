#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "hello world";
    int count = 0;
    int i;
    if (strlen(str) > 0){
        count = 1;
    }
    for (i = 0; i < strlen(str); i++) {
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0') {
            count++;
        }
    }

    printf("Chuoi: %s\n", str);
    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

