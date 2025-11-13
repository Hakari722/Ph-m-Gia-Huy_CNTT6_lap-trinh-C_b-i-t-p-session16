#include <stdio.h>
#include <string.h>

int main() {
	char str[] = "pham gia huy";
	char ch;
	int count = 0;
	printf("chuoi da khai bao: %s\n", str);
	printf("nhap mot ky tu bat ky: ");
	scanf("%c", &ch);
	for(int i = 0; i < strlen(str); i++){
		if(str[i] == ch){
			count++;
		}
	}
	printf("ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);
	
	return 0;
}
