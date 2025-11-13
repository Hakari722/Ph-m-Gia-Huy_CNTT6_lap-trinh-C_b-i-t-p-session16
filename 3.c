#include <stdio.h>
#include <string.h>

int main() {
	char str[] = "pham gia huy";
	printf("chuoi da khai bao: %s\n", str);
	printf("cac ky tu trong chuoi la:\n");
	for(int i = strlen(str) - 1; i >= 0; i--){
		printf("%c", str[i]);
	}
	printf("\n");
	
	return 0;
}
