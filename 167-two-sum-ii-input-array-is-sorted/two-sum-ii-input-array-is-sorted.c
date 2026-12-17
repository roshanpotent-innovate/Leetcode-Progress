#include<stdio.h>/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int left = 0;
    int right = numbersSize - 1;
    int *result = (int *)malloc(2*sizeof(int));
    while(left < right){
        int sum = numbers[left] + numbers[right];
        if(sum > target){
            right--;
        }else if(sum < target){
            left++;
        }else{
            result[0] = left + 1;
            result[1] = right + 1;
            *returnSize = 2;
            return result;
        }
    }
    *returnSize = 0;
    return 0;
}