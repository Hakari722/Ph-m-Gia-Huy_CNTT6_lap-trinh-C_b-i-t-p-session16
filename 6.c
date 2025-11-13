#include <stdio.h>
#include <string.h>
#include <ctype.h>  

int main() {
    char str[] = "pham gia huy";
    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {  
            count++;
        }
    }
    printf("Chuoi da khai bao: %s\n", str);
    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}

