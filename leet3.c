#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0)
        return 0;

    int k = 1,i;  
    for ( i = 1; i < numsSize; i++) {
        if (nums[i] != nums[i - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k; 
}

int main() {
	int i;
    int nums[] = {1, 1, 2, 2, 3, 4, 4, 5};
    printf("Original Array : ");
    
	for(i=0;i<8;i++){
    	printf("%d ",nums[i]);
	}
	
    int size = sizeof(nums) / sizeof(nums[0]);

    int k = removeDuplicates(nums, size);

    printf("\nk = %d\n", k);
    printf("Array after removing duplicates: ");

    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

