#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to validate password strength
void checkPasswordStrength(char password[]) {
    int length = strlen(password);
    int hasUpper = 0;
    int hasDigit = 0;
    int minLength = 8;

    // 1. Check Minimum Length
    if (length < minLength) {
        printf("Status: WEAK (Password must be at least %d characters)\n", minLength);
        return; 
    }

   
    for (int i = 0; i < length; i++) {
        if (isupper(password[i])) {
            hasUpper = 1;
        }
        if (isdigit(password[i])) {
            hasDigit = 1;
        }
    }

    if (hasUpper && hasDigit) {
        printf("Status: STRONG\n");
    } else {
        printf("Status: MODERATE\n");
        if (!hasUpper) printf("- Missing an uppercase letter\n");
        if (!hasDigit) printf("- Missing a digit\n");
    }
}

int main() {
    char userPass[50];

    printf("Enter password to check: ");
    scanf("%s", userPass); // Note: scanf stops at spaces

    checkPasswordStrength(userPass);

    return 0;
}