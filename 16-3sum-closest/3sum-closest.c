#include <stdlib.h>

int compare(const void* a, const void* b){
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

int threeSumClosest(int* nums, int numsSize, int target) {
    qsort(nums, numsSize, sizeof(int), compare);

    int closest = nums[0] + nums[1] + nums[2];
    
    for(int i = 0; i < numsSize - 2; i++){
        int l = i + 1;
        int r = numsSize - 1;
        while(l < r){
            long long sum = (long long)nums[i] + nums[l] + nums[r];
            
            if(abs(sum - target) < abs(closest - target)){
                closest = sum;
            }

            if(sum < target){
                l++;
            }else if(sum > target){
                r--;
            }else{
                return sum;
            }
        }
    }
    return closest;
}