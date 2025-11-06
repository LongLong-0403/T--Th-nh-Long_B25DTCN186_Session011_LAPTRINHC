#include<stdio.h>
int main(){ 
int i , n , count[10000]={0}; 
scanf("%d",&n); 
int arr[n]; 
	//nhap mang 
		for(i=0;i<n;i++){ 
			printf("arr[%d]=",i+1); 
			scanf("%d",&arr[i]); 
		}
	for(int i = 0 ; i< n; i++){ 
		count[arr[i]]++ ; 
	}
	int count_max =0 , res = arr[0]; 
	for(int i =0 ; i<n ; i++){ 
		if(count[arr[i]]>count_max){ 
			count_max=count[arr[i]];
			res = arr[i];  			
		}	
	}
	printf("%d",res); 
	
return 0 ; 
}
