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
	// sap xep mang theo thu tu tang dan bang selection sort 
	for(int i = 0 ; i<n-1 ; i++){ 
		for(int j = i+1 ; j<n ; j++){ 
			if(arr[i]>arr[j]){ 
				int temp = arr[i]; 
				arr[i]=arr[j]; 
				arr[j]= temp ; 
			}
		}
	}
	for(int i =0 ; i<n ; i++){ 
		printf("arr[%d]=",arr[i]); }
	// tim kiem bang binary search 
	int top = 0 ,mid , bot = n-1 ; 
	int value , found = -1; 
	printf("Enter value need search :");
	scanf("%d",&value); 
	while(top<=bot){ 
		mid =(top + bot)/2 ; 
		if(arr[mid]==value){ 
			found = mid ; 
			break ; 
		}else if(value>arr[mid]){ 
			top = mid +1 ; 
		}else{ 
			bot = mid - 1; 
		}
	}
	if(found == -1){ 
		printf("Do not exist value in arr "); 
	}else{ 
		printf("find %d at postion %d",value , found+1); 
	}
	

	return 0 ; 
}
