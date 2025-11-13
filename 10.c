#include <stdio.h>
#include <string.h>

#define ASCII_SIZE 256

int main() {
    char str[100]; 
    int frequency[ASCII_SIZE] = {0}; 
    
    printf("Nhap mot chuoi bat ky: ");
    
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    str[strcspn(str, "\n")] = '\0';

    int i = 0;
    while (str[i] != '\0') {
        frequency[(int)str[i]]++; 
        i++;
    }

    printf("\nKet qua tan suat ky tu:\n");
    for (i = 0; i < ASCII_SIZE; i++) {
        if (frequency[i] > 0) {
            printf("%c: %d\n", (char)i, frequency[i]);
        }
    }

    return 0;
}
