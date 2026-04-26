#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

// Fungsi untuk mengecek apakah kata adalah palindrom
bool isPalindrome(string s) {
    string reversed_s = s;
    // Membalikkan string menggunakan library algorithm
    reverse(reversed_s.begin(), reversed_s.end());
    return s == reversed_s;
}

int main() {
    string word;
    bool foundPalindrome = false;

    // Membaca 4 input kata sesuai instruksi soal
    for (int i = 0; i < 4; i++) {
        if (cin >> word) {
            if (isPalindrome(word)) {
                foundPalindrome = true;
                // Kita bisa berhenti mengecek jika sudah ketemu satu
                break; 
            }
        }
    }

    // Output sesuai kondisi yang diminta
    if (foundPalindrome) {
        cout << "Open" << endl;
    } else {
        cout << "Trash" << endl;
    }

    return 0;
}
