#include<stdio.h>
#include<math.h>
int main(){
	int a=3,b=4,c=2;
	float S;
	S=sqrt(pow(a,2)+pow(b,2))/(c+1)+a*b/2-sqrt(fabs(a-b)+pow(c,2));
	printf("ket qua %.1f",S);
	return 0;
	
}
