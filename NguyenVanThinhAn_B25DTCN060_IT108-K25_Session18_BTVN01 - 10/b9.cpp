#include <stdio.h>

void insertElement(int arr[], int *size, int value, int position){
    for(int i = *size; i > position; i--){
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    (*size)++;
}

int main(){
    int arr[100] = {1, 2, 4, 5, 6};
    int size = 5;
    int value, position;

    printf("Nhap gia tri muon them: ");
    scanf("%d", &value);

    printf("Nhap vi tri muon them (0 -> %d): ", size);
    scanf("%d", &position);

    insertElement(arr, &size, value, position);

    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

