#include <stdio.h>

int main(){
	int i,j,temp;
	int a[10];
	
	//گرفتن اعداد از کاربر
	for(i=0; i<10; i++){
		printf("enter num %d: ", i+1);
		scanf("%d",&a[i]);
	}
	
	// مرتب سازی اعداد
	for(i=0;i<9;i++){
		for(j=i+1;j<10;j++){
			if(a[i]>a[j]){
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	
	//چاپ
	printf("sortd number:\n");
	for(i=0;i<10;i++){
		printf("%d, ",a[i]);
	}
	return 0; 	
}

int test(){
	
}