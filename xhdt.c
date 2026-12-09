#include <stdio.h>
void main(){
	int x, n;
	printf("nhap n va x");
	scanf("%d%d", &n,&x);
	
	int a[n];
	for (int i=0;i<n;i++){
		printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
	}
	for (int i=0; i<n;i++){
		if (x==a[i]){
			printf("%d",i);
			return 0;
		}
	}
	printf("It is NOT found!!.");
	return 0;
}
