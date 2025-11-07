#include<stdio.h>
int main () {
	char name[100];
	int age;
	printf("Nhap ten: ");
    scanf("%s", name);

    printf("Nhap tuoi: ");
    scanf("%d", &age);

    printf("ten ban la %s, ban %d tuoi.\n", name, age);

	
	return 0;
}
