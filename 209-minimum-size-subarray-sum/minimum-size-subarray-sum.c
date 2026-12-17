int minSubArrayLen(int target, int* nums, int numsSize) {
    int left = 0;
    int sum = 0;
    int min = INT_MAX;
    for(int right = 0; right<numsSize; right++){
        sum += nums[right];
        while(sum >= target){
            int len = right - left + 1;
            if(min > len){
                min = len;
            }
            sum -= nums[left];
            left++;
        }
    }
    if(min == INT_MAX){
        return 0;
    }else{
        return min;
    }
}