#include<stdio.h>
int main(){
	int number=12345;
	int d1,d2,d3,d4,d5;
	d1=number%10; //5
	number=number/10; //1234
	d2=number%10; // 4
	number=number/10; //123
	d3=number%10; //3
	number=number/10; //12
	d4=number%10; // 2
	number=number/10; //1
	d5=number % 10;//1
	int sum= d1+d2+d3+d4+d5;
	printf("Tong cac chu so 5%d",sum);
	return 0;
}
