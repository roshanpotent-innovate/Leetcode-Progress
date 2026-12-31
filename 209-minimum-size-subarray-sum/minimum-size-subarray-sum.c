int minSubArrayLen(int target, int* nums, int numsSize) {
    int l = 0;
    int sum = 0;
    int min = INT_MAX;
    for(int r = 0; r < numsSize; r++){
        sum = sum + nums[r];
        while(sum >= target){
            int len = r - l + 1;
            if(min > len){
                min = len;
            }
            sum = sum - nums[l];
            l++;
        }
    }
    if(min == INT_MAX){
        return 0;
    }else{
        return min;
    }
}