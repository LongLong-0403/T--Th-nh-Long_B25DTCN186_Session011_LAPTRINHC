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
	// sap xep tang dan theo kieu bublue sort ; 
	for(int i = 0 ; i< n ; i++){ 
		for(int j =0 ; j< n -1-i;j++){ 
			if(arr[j]>arr[j+1]){
				int temp = arr[j]; 
				arr[j]=arr[j+1]; 
				arr[j+1]=temp ; 
			}
		}
	}
	printf("arr after sorting :"); 
	for(int i = 0 ; i<n ; i++){ 
		printf("%d ",arr[i]); 
	}
	return 0 ; 
}
