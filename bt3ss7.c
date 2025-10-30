#include<stdio.h>
#include<math.h>
int main(){
	long n;
	
	//do-while de dam bao nhap so nguyen duong  
	do{
		printf("Nhap so nguyen duong:");  // nhap so tu ban phim  
		scanf("%ld",&n);                 //  doc gia tri nhap tu ban phim  
		if(n<0){
			printf("Nhap lai n!\n");  // n âm yeu cau nhap lai 

		}
	}while(n<0);                      // lap lai neu n van nho hon 0  
	int daonguoc;                     // bien dung de luu so dao nguoc nen can gan no = 0                  
	int temp=n;                       // luu gia tri ban dau cua n de so sanh 

    // vong lap de dao nguoc so n 
	while(n>0){
		daonguoc = daonguoc *10 +n %10; //lay so cuoi cua n  
		n=n/10;	                       // xoa so vua tach duoc 
	} 
	
	// so sanh so dao nguoc voi so ban dau  
	if(daonguoc==temp){
		printf("%ld la so doi xung\n",temp);
	} else{
		printf("%ld khong phai la so doi xung\n",temp);

	}
	return 0;
	
	
}

