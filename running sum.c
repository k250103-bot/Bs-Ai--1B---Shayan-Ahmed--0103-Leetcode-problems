#include <stdio.h>

int main() {
    int i;
    int nums[4];
    int runningsum[4];

    for(i = 0; i < 4; i++){
        printf("Enter element %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    printf("Original array:\n");
    for(i = 0; i < 4; i++){
        printf("%d ", nums[i]);
    }
    printf("\n");

    runningsum[0] = nums[0]; 
    for(i = 1; i < 4; i++){
        runningsum[i] = runningsum[i - 1] + nums[i];
    }

    printf("Running sum array:\n");
    for(i = 0; i < 4; i++){
        printf("%d ", runningsum[i]);
    }
    printf("\n");

    return 0;
}
