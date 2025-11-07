#include<stdio.h>
int main () {
	int a,b;
	
	printf("nhap so : \n");
	scanf("%d",&a);
	
	if(a%2==0) {
		printf("day la so chan ");
	} else {
		printf("day la so le");
	}
	
	printf("nhap so : \n");
	scanf("%d",&b);
		if(b%2==0) {
		printf("day la so chan ");
	} else {
		printf("day la so le");
	}
	
	return 0;
}
