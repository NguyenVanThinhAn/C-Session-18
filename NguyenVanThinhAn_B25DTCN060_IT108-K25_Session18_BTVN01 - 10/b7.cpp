#include<stdio.h>

void* insertionSort(int arr[], int size){
    int i,j,insertionValue;
    
    for(i = 1;i < size;i++){
    	insertionValue = arr[i];
    	j = i - 1;
    	while(i >= 0 && arr[j] > insertionValue){
    		arr[j+1] = arr[j];
    		j--;
		}
		arr[j+1] = insertionValue;
	}
}

int main(){
    int size;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &size);

    int arr[size];
    int i;

    printf("Nhap cac phan tu:\n");
    for(i = 0; i < size; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    insertionSort(arr, size);

    printf("\nMang sau khi cap nhat:\n");
    for(i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

