#include <bits/stdc++.h>
using namespace std;

bool is_consonant(char x) {
    if (x == 'A' || x == 'E' || x == 'I' || x == 'O' || x == 'U' || x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') return false;
    else return true;
}

void my_reverse(string &s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        ++i; --j;
    }
}

string encode(const string &plaintext) {
    string rev = plaintext, removed = "", result = "";
    my_reverse(rev);
    for (int i = 0; i < rev.length(); i++) {
        if (is_consonant(rev[i])) {
            removed += rev[i];
        }
    }
    int val = (int)(rev[rev.length() - 1]);
    string num = to_string(val);
    for (int i = 0; i <= (removed.length() - 1) / 2; i++) {
        result += removed[i];
    }
    result += num;
    for(int i = (removed.length() - 1) / 2 + 1; i < removed.length(); i++) {
        result += removed[i];
    }
    return result;
}

string decode(const string &encoded) {
    string rev = encoded, result = "", num = "";
    my_reverse(rev);
    for (int i = 0; i < rev.length(); i++) {
        if (0 <= rev[i] - '0' && rev[i] - '0' <= 9) {
            num += rev[i];
        }
    }
    my_reverse(num);
    int first = (int)(rev[0]), val = stoi(num);
    if (first != val) {
        char real_first = (char)val;
        result += real_first;
    }
    for (int i = 0; i < rev.length(); i++) {
        if (0 <= rev[i] - '0' && rev[i] - '0' <= 9) {
            continue;
        }
        result += rev[i];
    }
    return result;
}

int main() {
    string plain;
    cout << "Masukkan teks asli (plaintext): ";
    getline(cin, plain);

    string encoded = encode(plain);
    cout << "Encoded password: " << encoded << "\n";

    string decoded = decode(encoded);
    cout << "Decoded (verifikasi): " << decoded << "\n";

    return 0;
}
