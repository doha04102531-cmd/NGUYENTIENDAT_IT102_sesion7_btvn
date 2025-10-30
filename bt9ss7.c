#include<stdio.h>
#include<math.h>
int main(){
	long n;
	printf("Nhap so nguyen duong n:");
	scanf("%ld",&n);
	
	printf("cac truong hop co the:\n");
	
	int a,b;
	
	// vong lap duyet tat ca cac gia tri cua a tu 1 den can bac ba cua n 
	for(a=1;a<=cbrt(n);a++){
		
		// voi moi gia tri a,duyet tat ca cac gia tri b tu 1 den can bac ba cua n 
		for(b=1;b<=cbrt(n);b++){
			
			//kiem tra tong can bac ba cua a va b = n 
			if((pow(a,3)+pow(b,3))==n){
				printf("%d^3+%d^3=%ld\n",a,b,n);
			}
		}
	}
	
}

