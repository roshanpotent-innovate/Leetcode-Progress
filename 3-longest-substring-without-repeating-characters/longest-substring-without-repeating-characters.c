int lengthOfLongestSubstring(char* s) {
    int l = 0;
    int seen[256] = {0};
    int max = 0;
    int n = strlen(s);
    for(int r = 0; s[r] != '\0'; r++){
        while(seen[(unsigned char)s[r]]){
            seen[(unsigned char)s[l]] = 0;
            l++;
        }
        seen[(unsigned char)s[r]] = 1;
        int len = r - l + 1;
        if(len > max){
            max = len;
        }
    }
    return max;
}