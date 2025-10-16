#include<stdio.h>
#include<math.h>
	int main(){
		int a = 3;
		int b = 4;
		int c = 2;
		float tong1 = sqrt((pow(a,2)) + (pow(b,2)))/(c + 1);
		float tong2 = (a * b )/ c ;
		float tong3 = sqrt((abs(a-b))+(pow(c,2)));
		float tong = tong1 + tong2 - tong3;
		printf("tong bang %f",tong);
		
		
		
		
		
		
		
	return 0 ; 
}
