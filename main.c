//
//  main.c
//  Decrypts encrypted files
//
//  Created by venkat pranav on 06/08/25.
//

#include <stdio.h>
#include <stdlib.h>

void encryptFile(char *source, char *destination, int key) {
    FILE *fptr1 = fopen(source, "r");
    FILE *fptr2 = fopen(destination, "w");
    char ch;

    if (fptr1 == NULL || fptr2 == NULL) {
        printf("Error opening files.\n");
        return;
    }

    while ((ch = fgetc(fptr1)) != EOF) {
        fputc(ch + key, fptr2); // Basic Caesar cipher
    }

    printf("File encrypted successfully!\n");

    fclose(fptr1);
    fclose(fptr2);
}

void decryptFile(char *source, char *destination, int key) {
    FILE *fptr1 = fopen(source, "r");
    FILE *fptr2 = fopen(destination, "w");
    char ch;

    if (fptr1 == NULL || fptr2 == NULL) {
        printf("Error opening files.\n");
        return;
    }

    while ((ch = fgetc(fptr1)) != EOF) {
        fputc(ch - key, fptr2); // Reverse Caesar cipher
    }

    printf("File decrypted successfully!\n");

    fclose(fptr1);
    fclose(fptr2);
}

int main() {
    int choice, key;
    char source[100], destination[100];

    printf("=== File Encryption & Decryption Tool ===\n");
    printf("1. Encrypt a file\n");
    printf("2. Decrypt a file\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter source file name: ");
    scanf("%s", source);
    printf("Enter destination file name: ");
    scanf("%s", destination);
    printf("Enter encryption key (e.g., 3): ");
    scanf("%d", &key);

    if (choice == 1)
        encryptFile(source, destination, key);
    else if (choice == 2)
        decryptFile(source, destination, key);
    else
        printf("Invalid choice.\n");

    return 0;
}
