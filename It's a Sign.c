#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Fungsi untuk mengecek apakah sebuah string adalah palindrom
bool isPalindrome(char str[]) {
    int l = 0;
    int h = strlen(str) - 1;

    while (h > l) {
        if (str[l++] != str[h--]) {
            return false;
        }
    }
    return true;
}

int main() {
    char word[100];
    bool foundPalindrome = false;

    // Membaca 4 input kata sesuai permintaan soal
    for (int i = 0; i < 4; i++) {
        if (scanf("%s", word) != EOF) {
            if (isPalindrome(word)) {
                foundPalindrome = true;
            }
        }
    }

    // Output hasil berdasarkan kondisi
    if (foundPalindrome) {
        printf("Open\n");
    } else {
        printf("Trash\n");
    }

    return 0;
}
