#include <stdlib.h>
#include <string.h>
char* frequencySort(char* s) {
    int n = strlen(s);
    int f[128];
    for(int i = 0; i<128; i++){
        f[i] = 0;
    }
    for(int i = 0; i<n; i++){
        f[s[i]]++;
    }
    char bucket[n+1][128];
    int bucketcount[n+1];
    for(int i = 0 ;i <= n; i++){
        bucketcount[i] = 0;
    }
    for(int i = 0; i < 128; i++){
        if(f[i] > 0){
            bucket[f[i]][bucketcount[f[i]]] = (char)i;
            bucketcount[f[i]]++;
        }       
    }
    char *result = malloc((n+1) * sizeof(char));
    int pos = 0;
    for(int i = n; i >= 1; i--){
        for(int j = 0 ;j < bucketcount[i] ; j++){
            for (int k = 0; k < i; k++) {
            result[pos] = bucket[i][j];
            pos++;
        }
    }
}

result[pos] = '\0';
return result;
}