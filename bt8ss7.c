#include<stdio.h>
#include<math.h>
int main(){
	long n;
	
	printf("Nhap so nguyen n:");
	scanf("%ld",&n);
	
	printf("Nhap so x:");
	int x;
	scanf("%d",&x);
	
	long temp = n;           // tao bien tam cho n de khong lam thay doi n 
	int dem =0;              // bien dem so lan xuat hien cua x 
	int donvi;              // dung de tach tung so 
	
	while(temp>0){          // lap lai cho den khi temp = 0 
		donvi=temp%10;      // lay so cuoi cung cua temp 
		if(donvi==x){        // neu donvi = x thi tang bien dem 
			dem++;
		}
		temp /=10;           // lam mat so cuoi di 
		}
		printf("Chu so %d xuat hien %d lan trong so %ld\n",x,dem,n);
		return 0; 
}

