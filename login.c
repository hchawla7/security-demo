#include <stdio.h>
#include <string.h>

void secret_access() {
    printf("ACCESS GRANTED: You have reached the secret vault!\n");
}

int main() {
    char password[10]; // This can only hold 10 characters
    
    printf("Enter the vault password: ");
    
    // VULNERABILITY: gets() does not check for size. 
    // An attacker can enter 20 characters and "overflow" into memory.
    gets(password); 

    if (strcmp(password, "12345") == 0) {
        printf("Correct password!\n");
    } else {
        printf("Access Denied.\n");
    }

    return 0;
}
