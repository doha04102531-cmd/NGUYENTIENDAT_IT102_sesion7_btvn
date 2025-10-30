#include<stdio.h>
#include<math.h>
int main(){
	int n;
	int daonguoc=0;                      // dao nguoc dung de luu ket qua dao nguoc  
	printf("Nhap vao so nguyen n:");
	scanf("%d",&n);
	
	int temp=n;                    //tao bien temp de xu ly dao nguoc ma khong lam thay doi gia tri n 
	
	while(temp>0){                 //vong lap chay den khi temp=0 
		int digit = temp %10;      // lay so cuoi cung cua temp  
		daonguoc= daonguoc *10 +digit;
		temp/=10;               //bo so cuoi cung cua temp  
	} 
	printf("so dao nguoc cua %d là %d\n",n,daonguoc);
	return 0; 
}

