int isvowels(char c){
    return c == 'a' ||c == 'e' ||c == 'i' ||c == 'o' ||c == 'u';
}
int maxVowels(char* s, int k) {
    int n = strlen(s);
    int vowel_count = 0;
    for(int i = 0; i<k; i++){
        if(isvowels(s[i])){
            vowel_count++;
        }
    }
    int max_count = vowel_count;
    for(int i = k; i<n; i++){
        
        if(isvowels(s[i])){
            vowel_count++;
        }
        if(isvowels(s[i-k])){
            vowel_count--;
        }
        if(max_count < vowel_count){
            max_count = vowel_count;
        }
    }
    return max_count;
}