#include <stdio.h>
#include <string.h>

int main() {
	char str[100];
	printf("nhap vao mot so bat ky: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	printf("chuoi vua nhap la: %s\n", str);
	printf("do dai cua chuoi la: %zu\n", strlen(str));
	
	return 0;
}
