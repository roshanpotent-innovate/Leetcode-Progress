int longestPalindrome(char* s) {
    int f[52];
    int sum = 0;
    bool odd = false;
    for (int i = 0; i < 52; i++) {
        f[i] = 0;
    }
    for (int i = 0; i < strlen(s); i++) {
        if (islower(s[i])) {
            f[s[i] - 'a']++;
        } else {
            f[s[i] - 'A' + 26]++;
        }
    }
    for (int i = 0; i < 52; i++) {
        int fre = (f[i] / 2) * 2;
        sum += fre;
        if (f[i] % 2 != 0 && odd == false) {
            sum++;
            odd = true;
        }
    }
    return sum;
}