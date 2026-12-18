bool isValid(char* s) {
    char stack[10000];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];

        if (ch == '(') {
            stack[++top] = ')';
        } 
        else if (ch == '{') {
            stack[++top] = '}';
        } 
        else if (ch == '[') {
            stack[++top] = ']';
        } 
        else {
            if (top == -1 || stack[top--] != ch) {
                return false;
            }
        }
    }

    return top == -1;
}