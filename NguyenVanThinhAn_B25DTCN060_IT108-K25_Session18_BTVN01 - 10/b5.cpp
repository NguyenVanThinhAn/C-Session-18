#include<stdio.h>

void updateElement(int arr[], int size){
    int element, value;

    printf("\nNhap phan tu ban muon cap nhat (0-%d): ", size - 1);
    scanf("%d", &element);

    printf("Nhap gia tri moi: ");
    scanf("%d", &value);

    if(element < 0 || element >= size){
        printf("Vi tri khong hop le!\n");
        return;
    }

    arr[element] = value;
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

    updateElement(arr, size);

    printf("\nMang sau khi cap nhat:\n");
    for(i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

