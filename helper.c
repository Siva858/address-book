#include<stdio.h>
#include<string.h>
#include"helper.h"
// Returns 1 if valid, 0 if all 3 attempts failed
int isValidEmail(char *email) {
    // 1. Check first character is lowercase letter
    if (email[0] < 'a' || email[0] > 'z') {
        return 0; 
    }
    
    // 2. Check @ count and index
    int count = 0;
    int index = -1;
    for (int j = 0; email[j] != '\0'; j++) {
        if (email[j] == '@') {
            count++;
            index = j;
        }
    }
    if (count != 1) return 0;
    
    // 3. Check for .com occurrence
    char *comPtr = strstr(email, ".com");
    if (comPtr == NULL) return 0;

    // 4. Make sure '.com' appears only once
    if (strstr(comPtr + 4, ".com") != NULL) return 0;
    
    // 5. .com cannot appear before @
    if (comPtr < email + index) return 0;
            
    // 6. No characters are allowed after .com at the end of the email
    if (strlen(comPtr) != 4) return 0;
        
    // 7. Check letters between @ and .com
    int count1 = comPtr - (email + index + 1);
    if (count1 > 5 || count1 <= 0) return 0; // Must be between 1 and 5 characters

    return 1; // Valid email!
}
// Returns 1 if valid, 0 if invalid format
int isValidPhoneFormat(char *phone) {
    // 1. Check length (must be exactly 10 digits)
    if (strlen(phone) != 10) {
        return 0;
    }

    // 2. Check if all characters are digits
    for (int k = 0; k < 10; k++) {
        if (phone[k] < '0' || phone[k] > '9') {
            return 0;
        }
    }

    // 3. Check starting digit (must be 6 to 9)
    if (phone[0] < '6' || phone[0] > '9') {
        return 0;
    }

    return 1; // All format checks passed!
}