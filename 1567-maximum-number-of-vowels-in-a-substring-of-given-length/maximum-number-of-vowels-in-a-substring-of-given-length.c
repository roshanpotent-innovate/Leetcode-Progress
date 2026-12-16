int maxVowels(char* s, int k) {
    int n = strlen(s);
    char v[] = "aeiou";
    int vowel_count = 0;
    for(int i = 0; i<k; i++){
        if(strchr(v, s[i])){
            vowel_count++;
        }
    }
    int max_count = vowel_count;
    for(int i = k; i<n; i++){
        
        if(strchr(v, s[i])){
            vowel_count++;
        }
        if(strchr(v, s[i-k])){
            vowel_count--;
        }
        if(max_count < vowel_count){
            max_count = vowel_count;
        }
    }
    return max_count;
}