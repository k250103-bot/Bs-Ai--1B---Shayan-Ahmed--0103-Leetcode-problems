#include <stdio.h>

int main() {
    int n, i, num, count0 = 0;
    scanf("%d", &n);

    int arr[n];
    for(i = 0; i < n; i++){
        scanf("%d", &num);
        if(num % 2 == 0){
            arr[i] = 0;
            count0++;
        } else {
            arr[i] = 1;
        }
    }

    for(i = 0; i < count0; i++) printf("0 ");
    for(i = count0; i < n; i++) printf("1 ");
    printf("\n");

    return 0;
}
