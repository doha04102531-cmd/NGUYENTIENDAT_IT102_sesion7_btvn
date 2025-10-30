#include<stdio.h>
#include<math.h>
int main(){
	int n,m,i,j;// Khai báo các bien:
                     // n: chieu rong (so dong)
                     // m: chieu dài (so cot)
                     // i, j: bien dem dùng trong vong lap

	 
	printf("Nhap chieu dai:");
	scanf("%d",&m);
	
	printf("Nhap chieu rong:");
	scanf("%d",&n);
	
	// vong lap vong: lap qua tung dong tu 1 den n  
	for(i=1;i<=n;i++){   //n la so dong(chieu rong) 
	   
	   //vong lap trong: lap qua tung cot tren moi dong tu 1 den n 
	   for(j=1;j<=m;j++){  
	   	printf("*");      // in ra mot dau sao tren cung mot dong 
	   }
	   printf("\n");     // in xong mot dong thi xuong dong moi- 
	    
	}
	return 0;
	 
}
