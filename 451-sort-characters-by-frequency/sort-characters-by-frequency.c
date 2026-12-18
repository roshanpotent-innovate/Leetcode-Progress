#include <stdlib.h>
#include <string.h>
char* frequencySort(char* s) {
    int f[128];
    int n = strlen(s);
    for (int i = 0; i < 128; i++) {
        f[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        f[s[i]]++;
    }
    int pos = 0;
    char* result = malloc((n + 1) * sizeof(char));
    for (int k = 0; k < 128; k++) {
        int idx = 0;
        int occ = 0;

        for (int i = 0; i < 128; i++) {
            if (occ < f[i]) {
                idx = i;
                occ = f[i];
            }
        }
        if (occ == 0) {
            break;
        }
        for (int j = 0; j < occ; j++) {
            result[pos] = (char)idx;
            pos++;
        }
        f[idx] = 0;
    }
    result[pos] = '\0';
    return result;
}