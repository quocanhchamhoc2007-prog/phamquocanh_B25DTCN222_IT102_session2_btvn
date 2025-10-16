#include<stdio.h>
#include<math.h>
	int main() {
	int number = 12345;
	int ruselt = 0 ;
	int so1 = number % 10 ;
	number /= 10;
	int so2 = number % 10 ;
	number /= 10;
	int so3 = number % 10 ;
	number /= 10;
	int so4 = number % 10 ; 
	number /= 10;
	int so5 = number % 10 ;
	
	ruselt = so1 * 10000 + so2 * 1000 + so3 * 100 + so4 * 10 + so5 ;
	printf("\n so dao nguoc la %d",ruselt);
	return 0 ;
}
