#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter n: ");
    scanf("%d", &n); 

    int nums[2*n];
    int shuffled[2*n];

    printf("Enter %d elements:\n", 2*n);
    for(i = 0; i < 2*n; i++){
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++){
        shuffled[2*i] = nums[i];       
        shuffled[2*i + 1] = nums[i+n]; 
    }

    printf("Shuffled array:\n");
    for(i = 0; i < 2*n; i++){
        printf("%d ", shuffled[i]);
    }
    printf("\n");

    return 0;
}
