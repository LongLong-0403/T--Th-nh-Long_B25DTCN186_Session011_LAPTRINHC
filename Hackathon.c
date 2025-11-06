#include<stdio.h>
int main(){ 
	int i , n , j , sum = 0 ,choice ; 
	int value , index , max , min  ;
	int found=-1 ;  
	int arr[100]; 
	int flag = 0 , flag8 =0 ; 
	
	do{ 
		printf("\n"); 
		printf("\n-------------Quan ly danh sach so nguyen -------------\n"); 
		printf("1.nhap so phan tu cho mang\n"); 
		printf("2.hien thi mang\n"); 
		printf("3.tinh tong phan tu trong mang\n"); 
		printf("4.them phan tu vao vi tri bat ky - nhap phan tu muon nhap\n"); 
		printf("5.xoa phan tu o vi tri bat ky - nhap phan tu muon xoa\n"); 
		printf("6.cap nhat gia tri tai vi tri bat ky - nhap vi tri muon them\n"); 
		printf("7.Tim kiem phan tu trong mang\n"); 
		printf("8.sap xep mang\n"); 
		printf("9.tim hieu lon nhat va hieu nho nhat trong mang\n"); 
		printf("10.thoat\n"); 
		printf("chon gia tri:"); 
		scanf("%d",&choice); 
		switch(choice){ 
			case 1 :// nhap so luong pt trong mang 
				printf("nhap so luong phan tu trong mang:"); 
				scanf("%d",&n); 
				for(int i =0 ; i<n ; i++){ 
					printf("arr[%d]=",i+1); 
					scanf("%d",&arr[i]); 
				}
				flag = 1 ; 
				break ; 
				
			case 2 :// in ra mang 
				if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
				printf("mang hien tai la :"); 
				for(i=0;i<n;i++){
					printf("%d ",arr[i]); 
				}
				break ;
				
			case 3 : // tinh tong cac phan tu 
				if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
				for(i=0;i<n;i++){
					sum+=arr[i];  
				}
				printf("tong cac phan tu trong mang la :%d",sum); 
				break; 
				
			case 4 :// them phan tu vao mang  
				if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
				printf("nhap vi tri muon them:"); 
				scanf("%d",&index); 
				printf("nhap phan tu muon them:"); 
				scanf("%d",&value); 
				for(i=n;i>index; i--){ 
					arr[i]=arr[i-1]; 			
				}
					arr[index]=value; 
					n++ ; 
				printf("mang sau khi them la:"); 
				for(i=0;i<n;i++){ 
					printf("%d ",arr[i]);
				}				
				break ; 
				case 5 : // xoa phan tu trong mang 
					if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
					printf("nhap vi tri muon xoa:"); 
					scanf("%d",&index); 
					for(i=index;i<n;i++){
						arr[i]=arr[i+1]; 
					}
						n--; 
					printf("mang sau khi xoa la:"); 
					for(i=0;i<n;i++){ 
					printf("%d ",arr[i]);
				}							
					break ; 
					
				case 6 : // cap nhat phan tu vao vi tri bat ky 
				if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
				printf("nhap vi tri muon cap nhat:"); 
				scanf("%d",&index); 
				printf("nhap phan tu muon cap nhat:"); 
				scanf("%d",&value); 
				for(i=n;i>index; i--){ 
					arr[i]=arr[i-1]; 			
				}
					arr[index]=value; 
					n++ ; 
				printf("mang sau khi cap nhat la:"); 
				for(i=0;i<n;i++){ 
					printf("%d ",arr[i]);
				}								
					break ; 
				
				case 7 : // tim kiem phan tu bang liner search va binary search 
					if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
					if(!flag8){ 
						printf("vui long sap xep phan tu truoc (chon 8)\n"); 
						break ;
					}
					printf("nhap phan tu muon tim:"); // tim kiem bang liner search 
					scanf("%d",&value); 
					for(i=0;i<n;i++){ 
						if(arr[i]==value){ 
							found = i ; 
							break ; 
						}
					}
					if(found == -1){ 
						printf("\nkhong tim thay gia tri trong mang"); 
					}else{ 
						printf("\ntim thay phan tu %d tai vi tri %d (liner search)",value,found); 
					}
					int top = 0 , bot = n-1, mid ; // tim kiem bang binary search 
					while(top<bot){ 
						mid = (top+bot)/2 ; 
						if(arr[mid]==value){ 
							found = mid ; 
							break ;  
						}else if(value>arr[mid]){ 
							top = mid ; 
						}else{ 
							bot = mid ; 
						}	
					}
						if(found==-1){ 
							printf("khong tim thay gia tri") ; 
						}else{ 
							printf("\ntim thay phan tu %d tai vi tri %d (binary search)",value,found);
						}
					break ; 
				case 8 : // sap xep phan tu theo thu tu tang dan bublue sort
						// sap xep phan tu theo thu tu giam dan selection sort 
					if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
					
					for(i=0;i<n;i++){ 
						for(int j=0;j<n-1-i;j++){ 
							if(arr[j]>arr[j+1]){ 
								int temp = arr[j]; 
								arr[j]=arr[j+1]; 
								arr[j+1]=temp ; 
							}							
						}
					}
					printf("mang sau khi sap xep theo thu tu tang dan la:"); 
					for(i=0;i<n;i++){ 
					printf("%d ",arr[i]);
					 }
					 
					 for(i=0;i<n;i++){ 
						for(int j=0;j<n-1-i;j++){ 
							if(arr[j]<arr[j+1]){ 
								int temp = arr[j]; 
								arr[j]=arr[j+1]; 
								arr[j+1]=temp ; 
							}							
						}
					}
					printf("\nmang sau khi sap xep theo thu tu giam dan la:"); 
					for(i=0;i<n;i++){ 
					printf("%d ",arr[i]);
					 }
					 
					flag8 =1; 
					break ;
				case 9 : 
				// tim hieu lon nhat va hieu nho nhat 
					if(!flag){ 	
					printf("vui long nhap cac phan tu trong mang :(chon 1)\n"); 
				}
					max = arr[0], min=arr[0];
					for(i =1 ; i<n; i++){  
						if(arr[i]<min){ 
							min=arr[i]; 
						}
						if(arr[i]>max){ 
							max=arr[i]; 
						}
					}
					int hieu_be_nhat = 999999; 
		    		for(int i = 0; i < n; i++) {
		        		for(int j = i + 1; j < n; j++) {
		            	int hieu = arr[i] - arr[j];
		            		if(hieu < 0) hieu = -hieu; 
		            		if(hieu < hieu_be_nhat && hieu != 0)
		                	hieu_be_nhat = hieu;
        			}
    				}
					
					
					printf("max:%d\n",max); 
					printf("min:%d\n",min);
					printf("\nhieu lon nhat la: %d",max-min); 
					printf("\nhieu nho nhat la:%d",hieu_be_nhat); 
					break ; 
				case 10 :
						printf("Ban da thoat chuong trinh"); 
						break; 
				default: 
					printf("vui long nhap lai"); 
		}
		
	
	}while(choice!=10); 
	return 0 ; 
}
