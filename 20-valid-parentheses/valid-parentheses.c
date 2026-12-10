#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

bool isValid(char * s) {
    if (s == NULL)    return 0;
    if (s[0] == '\0') return 1;

    char remainingBrackets[strlen(s)];
    int top = -1;
    
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            remainingBrackets[++top] = s[i]; 
        } else {
            if (top == -1 || 
               (s[i] == ')' && remainingBrackets[top] != '(') || 
               (s[i] == '}' && remainingBrackets[top] != '{') || 
               (s[i] == ']' && remainingBrackets[top] != '[')) {
                return 0; 
            }
            top--; 
        }
    }
    return top == -1;
}