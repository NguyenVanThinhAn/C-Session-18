#include <stdio.h>

int findIndex(int arr[], int size, int value){
    for(int i = 0; i < size; i++){
        if(arr[i] == value){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);

    int value = 7;

    int index = findIndex(arr, size, value);

    if(index != -1){
        printf("%d\n", index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}

