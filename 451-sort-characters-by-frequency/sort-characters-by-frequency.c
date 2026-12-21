#include <stdlib.h>
#include <string.h>
char* frequencySort(char* s) {
    int n = strlen(s);
    int f[128] = {0};

    for (int i = 0; i < n; i++) {
        unsigned char ch = (unsigned char)s[i]; // toavoid negative characters
        if(ch >= 128){
            return NULL;
        }
        f[ch]++;
    }
    char** bucket = calloc(n+1, sizeof(char*));

    if(bucket == NULL){
        return NULL;
    }
    for(int i = 1; i<=n; i++){ // bucket[0] is not used in this problem because it is not needed because frequency 0 is considered to be avoided in this problem concept
        bucket[i] = malloc(128 * sizeof(char));

        if(bucket[i] == NULL){
            for(int j = 1; j < i; j++){
                free(bucket[j]);
            }
        free(bucket);
        return NULL;
        }
    }
    int bucketcount[n + 1];
    for (int i = 0; i <= n; i++) {
        bucketcount[i] = 0;
    }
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
        free(bucket);
        return NULL;
    }

    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < bucketcount[i]; j++) {
            for (int k = 0; k < i; k++) {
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