#include <stdlib.h>
#include <string.h>
char* frequencySort(char* s) {
    int n = strlen(s);
    int f[128] = {0};

    // store the frequency of characters in the frequency array
    for (int i = 0; i < n; i++) {
        unsigned char ch = (unsigned char)s[i]; // to avoid negative characters
        if(ch >= 128){
            return NULL;
        }
        f[ch]++;
    }

    char** bucket = calloc(n+1, sizeof(char*));

    if(bucket == NULL){
        return NULL;
    }


    // it tells how many characters are stored in a index
    int* bucketcount = calloc(n+1, sizeof(int));
    if(bucketcount == NULL){
        free(bucket);
        return NULL;
    }

    // Count how many characters belong to each frequency
    for(int i = 0; i < 128; i++){
        if(f[i] > 0){
            bucketcount[f[i]]++;
        }
    }

    // Allocate memory only for nonempty buckets
    for(int i = 1; i <= n; i++){
        if(bucketcount[i] > 0){
            bucket[i] = malloc(bucketcount[i] * sizeof(char));
            if(bucket[i] == NULL){
            for(int j = 1; j <= n; j++){
                free(bucket[j]);
            }
            free(bucketcount);
            free(bucket);
            return NULL;
            }
        }
    }

    // Reset bucketcount for insertion
    for(int i = 0; i <= n; i++){
        bucketcount[i] = 0;
    }
    //storing the characters corresponding to their frequency in the bucket array
    for (int i = 0; i < 128; i++) {
        if (f[i] > 0) {
            bucket[f[i]][bucketcount[f[i]]] = (char)i;
            bucketcount[f[i]]++;
        }
    }
    char* result = malloc((n + 1) * sizeof(char));
    int pos = 0;

    if(result == NULL){
        for(int i = 1; i<=n; i++){
            free(bucket[i]);
        }
        free(bucketcount);
        free(bucket);
        return NULL;
    }

    for (int i = n; i >= 1; i--) { // traversing for bucket frequency
        for (int j = 0; j < bucketcount[i]; j++) { // traversing for number of characters im a index in bucket
            for (int k = 0; k < i; k++) { // traverse the character frequency
                result[pos] = bucket[i][j];
                pos++;
            }
        }
    }

    result[pos] = '\0';
    for(int i = 1; i<=n; i++){
        free(bucket[i]);
    }
    free(bucket);
    return result;
}