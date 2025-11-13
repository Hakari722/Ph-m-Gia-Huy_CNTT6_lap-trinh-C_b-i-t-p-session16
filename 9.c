#include <stdio.h>
#include <string.h>

void removeChar(char *str, char charToRemove) {
    int i, j;
    int len = strlen(str);
    for (i = 0, j = 0; i < len; i++) {
        if (str[i] != charToRemove) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}

int main() {
    char myString[100] = "hello world"; 
    char charInput[5]; 
    char charToRemove;
    printf("Chuoi ban dau: %s\n", myString);
    printf("Nhap 1 ky tu ban muon xoa: ");
    if (fgets(charInput, sizeof(charInput), stdin) == NULL) {
        printf("Loi doc dau vao.\n");
        return 1;
    }
    charToRemove = charInput[0];
    removeChar(myString, charToRemove);
    
    printf("\nKet qua (sau khi xoa ky tu '%c'): %s\n", charToRemove, myString);
    
    return 0;
}
