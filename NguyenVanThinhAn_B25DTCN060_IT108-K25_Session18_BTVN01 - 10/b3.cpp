#include <stdio.h>

void sum(int a, int b, int *result){
    *result = a + b;
}

int main(){
    int x = 7, y = 8, res;

    sum(x, y, &res);

    printf("%d\n", res);

    return 0;
}

