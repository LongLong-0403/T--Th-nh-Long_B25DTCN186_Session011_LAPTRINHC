#include<stdio.h>
int main(){ 
	// tim kiem = thuat toan binary search 
	//nhap mang 
	int n , arr[100]; 
	printf("Enter n :"); 
	scanf("%d",&n); 
	for(int i =0 ; i<n ; i++){ 
		printf("arr[%d]=",i+1); 
		scanf("%d",&arr[i]); 
	}
	// tim kiem tuyen tinh bang linear search 
	int value , found = -1 ,i ; 
	printf("Enter value need search:"); 
	scanf("%d",&value); 
	for(int i =0 ; i<n ; i++){ 
		if(arr[i]==value){ 
			found = i ; 
			break ; 
		}
	}
	if(found==-1){ 
		printf("do not exist value in arr"); 
	}else{ 
		printf("find %d at postion %d ",value ,found+1); 
	}
	
	return 0 ; 
}
