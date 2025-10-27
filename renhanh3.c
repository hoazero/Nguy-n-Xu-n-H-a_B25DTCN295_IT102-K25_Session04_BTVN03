#include <stdio.h>
int main(){
	int n;
	while(1){
	printf("Nhap so nguyen (9999 = end) ");
	scanf("%d",&n);
	if (n == 9999){
		printf("truong trinh ket thuc ");
		break;
	}
	    if(n % 3 == 0 && n % 5 == 0){
		  printf("so vua nhap chia het cho ca 3 va 5 \n");
		
		}else if(n % 5 == 0){
		  printf("so vua nhap chia het cho 5 \n");
		
		}else if(n % 3 == 0){
		  printf("so vua nhap chia het cho 3 \n");
		  
		}else{
		  printf("so vua nhap khong chia het cho 3 va 5 \n");
		  
		}
		 
		
	}	
		
		
	return 0;	
	}
	
	

