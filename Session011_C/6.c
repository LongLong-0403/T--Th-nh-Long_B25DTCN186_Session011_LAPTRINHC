#include<stdio.h>
#include<limits.h>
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
	int max1 = INT_MIN, max2=INT_MIN; 
	for(int i = 0 ; i<n ; i++){ // tim so lon nhat 
		if(arr[i]>max1){ 
			max1=arr[i]; 
		}
	}
	for(int i = 0 ; i< n ; i++){ 
		if(arr[i]==max1){ 
			continue ; 
		}else{ 
			if(arr[i]>max2){ 
				max2=arr[i]; 
			}
		}
	}
	printf("max1=%d\n",max1); 
	printf("max2=%d",max2); 

	return 0 ; 
}
