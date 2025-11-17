#include <stdio.h>

void deleteElement(int arr[], int *size, int position){
    for(int i = position; i < *size - 1; i++){
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

int main(){
    int arr[100] = {1, 2, 4, 5, 6, 7};
    int size = 6;
    int position;

    printf("Nhap vi tri muon xoa (0 -> %d): ", size - 1);
    scanf("%d", &position);

    deleteElement(arr, &size, position);

    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

