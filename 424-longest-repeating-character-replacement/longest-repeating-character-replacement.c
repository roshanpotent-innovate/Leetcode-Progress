int characterReplacement(char* s, int k) {
    int l = 0;
    int n = strlen(s);
    int win = 0;
    int r = 0;
    int seen[26] = {0};
    int max = 0;
    int maxlen = 0;
    while(r < n){
        seen[s[r] - 'A']++;

        if(max < seen[s[r] - 'A']){
            max = seen[s[r] - 'A'];
        }
        win = r - l + 1;
        if(win - max > k){
            seen[s[l] - 'A']--;
            l++;
        }else{
            maxlen = win;
        }
        r++;
    }
    return maxlen;
}