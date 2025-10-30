#include<stdio.h>
#include<math.h>
int main(){
	int n,count=0,nguyenban; 
	
	printf("Nhap so can kiem tra:");
	scanf("%d",&n);
	nguyenban=n; // luu lai gia tri goc  
	
	//dem so chu cai  
	int temp=n;                // tao bien tam de khong lam n thay doi 
	while(temp>0){             // vong lap de dem so chu so cua n 
		count++;               // moi lan chia bo di mot so cuoi -> tang bien dem 
		temp/=10;              // chia temp cho 10 de bo di so cuoi 
	}
	//tinh tong cai luy thua 
	int sum=0;                  // bien luu tong luy thua cac chu so         
	temp=n;                     // gan lai temp de dung tiep 
	 
	while(temp>0){              // vong lap de tinh tong luy thua cac chu so 
		int digit=temp%10;      // lay so cuoi cung 
		sum=sum+pow(digit,count);//tinh luy thua va cong vao tong 
		temp/=10;                // bo chu so cuoi 
	}
	// kiem tra so armstrong 
	if(sum==nguyenban){          //so sanh tong voi so ban dau= 
		printf("la so armstrong\n",nguyenban);
	} else{
		printf("khong phai so armstrong\n",nguyenban);
		 
	} 
	return 0; 

		

}

