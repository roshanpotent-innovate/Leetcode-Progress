/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

int compare(const void* a, const void* b){
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

void freeresult(int **result, int *columnSize, int count){
    if(result != NULL){
        for(int i = 0; i < count; i++){
            free(result[i]);
        }
        free(result);
    }
    free(columnSize);
}

int** fourSum(int* nums, int numsSize, int target, int* returnSize, int** returnColumnSizes) {
    int capacity = 10;
    int** result = malloc(sizeof(int*) * capacity);
    *returnColumnSizes = malloc(sizeof(int) * capacity);
    *returnSize = 0;

    if(result == NULL || *returnColumnSizes == NULL){
        free(result);
        free(*returnColumnSizes);
        *returnColumnSizes = NULL;
        *returnSize = 0;
        return NULL;
    }   

    if(numsSize < 4){
        return result;
    }

    qsort(nums, numsSize, sizeof(int), compare);

    for(int i = 0; i < numsSize - 3; i++){
        if(i > 0 && nums[i] == nums[i - 1]){
            continue;
        }
        for(int j = i + 1; j < numsSize - 2; j++){
            if(j > i + 1 && nums[j] == nums[j - 1]){
                continue;
            }
            int l = j + 1;
            int r = numsSize - 1;
            while(l < r){
                long long sum = (long long)nums[i] + nums[j] + nums[l] + nums[r];
                if(sum == target){
                    if(*returnSize == capacity){
                        int newcapacity = capacity * 2;
                        int** tempr = realloc(result, sizeof(int*) * newcapacity);
                        if(tempr == NULL){
                            freeresult(result, *returnColumnSizes, *returnSize);
                            *returnColumnSizes = NULL;
                            *returnSize = 0;
                            return NULL;
                        }else{
                            result = tempr;
                        }

                        int* tempc = realloc(*returnColumnSizes, sizeof(**returnColumnSizes) * newcapacity);
                    
                        if(tempc == NULL){
                            freeresult(result, *returnColumnSizes, *returnSize);
                            *returnColumnSizes = NULL;
                            *returnSize = 0;
                            return NULL;
                        }else{
                            *returnColumnSizes = tempc;
                        }
                        capacity = newcapacity;
                    }

                    result[*returnSize] = malloc(4 * sizeof(int));

                    if(result[*returnSize] == NULL){
                        freeresult(result, *returnColumnSizes, *returnSize);
                        *returnColumnSizes = NULL;
                        *returnSize = 0;
                        return NULL;
                    }

                    result[*returnSize][0] = nums[i];
                    result[*returnSize][1] = nums[j];
                    result[*returnSize][2] = nums[l];
                    result[*returnSize][3] = nums[r];
                    (*returnColumnSizes)[*returnSize] = 4;
                    (*returnSize)++;

                    int lv = nums[l];
                    int rv = nums[r];
                    while(l < r && nums[l] == lv){
                        l++;
                    }
                    while(l < r && nums[r] == rv){
                        r--;
                    }
                }else if(sum < target){
                    l++;
                }else{
                    r--;
                }
            }
        }
    }
    return result;
}