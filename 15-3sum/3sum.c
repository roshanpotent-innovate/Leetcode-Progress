/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume
 * caller calls free().
 */
#include <stdlib.h>

int compare(const void* a, const void* b) {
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
int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {

    int capacity = 10;

    int** result = malloc(sizeof(int*) * capacity);
    *returnColumnSizes = malloc(sizeof(int) * capacity);

    *returnSize = 0;

    if (result == NULL || *returnColumnSizes == NULL) {
        free(result);
        free(*returnColumnSizes);
        *returnColumnSizes = NULL;
        return NULL;
    }

    qsort(nums, numsSize, sizeof(int), compare);

    for (int i = 0; i < numsSize; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }
        int l = i + 1;
        int r = numsSize - 1;
        while (l < r) {
            
            int sum = nums[i] + nums[l] + nums[r];

            if (sum == 0) {
                if(*returnSize == capacity){
                    int newcapacity = capacity * 2; //dynamic array with geometric growth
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

                // int d = 0;
                // for(int x = 0; x< *returnSize; x++){
                //     if(result[x][0] == nums[i] && result[x][1] == nums[l] && result[x][2] == nums[r]){
                //         d = 1;
                //         break;
                //     }
                // }
                // if(d == 0){
                //     result[*returnSize] = malloc(3 * sizeof(int));
                //     result[*returnSize][0] = nums[i];
                //     result[*returnSize][1] = nums[l];
                //     result[*returnSize][2] = nums[r];
                //     (*returnColumnSizes)[*returnSize] = 3;
                //     (*returnSize)++;
                // }


                result[*returnSize] = malloc(3 * sizeof(int));

                if(result[*returnSize] == NULL){
                    freeresult(result, *returnColumnSizes, *returnSize);
                    *returnColumnSizes = NULL;
                    *returnSize = 0;
                    return NULL;
                }

                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[l];
                result[*returnSize][2] = nums[r];
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;
                
                while(l < r && nums[l] == nums[l+1]){
                    l++;
                }
                while(l < r && nums[r] == nums[r-1]){
                    r--;
                }
                l++;
                r--;
                
            } else if (nums[i] + nums[l] + nums[r] < 0) {
                l++;
            } else {
                r--;
            }
        }
    }
    return result;
}