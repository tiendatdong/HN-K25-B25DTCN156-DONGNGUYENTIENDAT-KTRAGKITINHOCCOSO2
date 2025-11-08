#include<stdio.h>
#include<math.h>
int main(){
	int n,choose;
	int arr[100];
	int sum;
	do{
		printf("--------------MENU-----------------\n");
		printf("1. Nhap mang\n");
		printf("2. Xuat mang\n");
		printf("3. Tinh tong cac phan tu trong mang\n");
		printf("4. Tim phan tu lon nhat va nho nhat\n");
		printf("5. Tim cac phan tu la so nguyen to trong mang\n");
		printf("6. Sap xep mang giam dan\n");
		printf("7. Thoat\n");
		printf("Moi ban chon: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:{
				printf("Nhap so phan tu trong mang: ");
				scanf("%d",&n);
				for(int i=0;i<n;i++){
					printf("arr[%d]= ",i);
					scanf("%d",&arr[i]);
				}
				break;
			}
			case 2:
				printf("Cac phan tu trong mang la: ");
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			case 3:
			    sum=0;
				for(int i=0;i<n;i++){
					sum+=arr[i];
				}
				printf("Tong cac phan tu trong mang la: %d",sum);
				printf("\n");
				break;
			case 4:{
				int max=arr[0];
				int min=arr[0];
				for(int i=1;i<n;i++){
					if(arr[i]>max)
						max=arr[i];
				if(arr[i]<min)
					min=arr[i];
			}
				printf("Phan to lon nhat la: %d",max);
				printf("\n");
				printf("Phan tu nho nhat la: %d",min);
				printf("\n");
				break;
		}
		    case 5:{
		    	for(int i=0;i<n;i++){
		    		int check=1;
		    		for(int j=2;j<sqrt(n);j++){
		    			if(arr[i] % j ==0){
		    				check =0;
						}
					}
					if(check){
						printf("%5d",arr[i]);
					}
				}
				printf("\n");
				break;
			}
			case 6:
				for(int i=0;i<n;i++){
					for(int j=0;j<n-i-1;j++){
						if(arr[j]<arr[j+1]){
							int temp=arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
						}
					}
				}
				printf("Mang sap xep theo thu tu giam dan la: ");
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			case 7:{
				printf("Thoat chuong trinh\n");
				break;
			}
		}
	}while(choose != 7);
}


