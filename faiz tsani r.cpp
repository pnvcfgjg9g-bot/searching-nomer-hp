#include <iostream>
#include <string>
using namespace std;

int main() {
    string noHP = "085792112573";

    int n = noHP.length();

    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(noHP[j] > noHP[j + 1]) {
                char temp = noHP[j];
                noHP[j] = noHP[j + 1];
                noHP[j + 1] = temp;
            }
        }
    }
    cout << "Hasil pengurutan digit nomor HP: "
         << noHP << endl;
}
