bool isIsomorphic(char* s, char* t) {
    int sl = strlen(s);
    int tl = strlen(t);

    if(sl != tl){
        return false;
    }

    int *map1 = calloc(256, sizeof(int)); 
    int *map2 = calloc(256, sizeof(int));

    for(int i = 0; s[i] != 0; i++){
        if(map1[s[i]] != 0 && map1[s[i]] != t[i]){
            free(map1);
            free(map2);
            return false;
        }

        if(map2[t[i]] != 0 && map2[t[i]] != s[i]){
            free(map1);
            free(map2);
            return false;
        }

        map1[s[i]] = t[i];
        map2[t[i]] = s[i];
    }
    free(map1);
    free(map2);
    return true;
}