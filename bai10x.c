#include <stdio.h>
#include <math.h>
void main(){
	int x,n,i,j;
	double s;
	printf("nhap x,n");
	scanf("%d%d",&x,&n);
	s=1;
	i=1;
	while(i<=n){
		s+=pow(x,i)/i;
		i++;
	}
	printf("%.2f",s);
}