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
	int min1 = INT_MAX ; 
	int min2 = INT_MAX ; 
	for(int i = 0 ; i<n ; i++){
		if(arr[i]<min1){ 
			min1 = arr[i]; 
		}
	}
	for(int i =0 ; i< n ; i++){ 
		if(arr[i]==min1){ 
			continue;
		}else{ 
			if(arr[i]<min2){ 
				min2 = arr[i]; 
			}
		}
	}
	printf("min1=%d\n",min1); 
	printf("min2=%d\n",min2); 
	
	return 0 ; 
}
