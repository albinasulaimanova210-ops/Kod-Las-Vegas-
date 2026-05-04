#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

int main() {
    const int n = 100000;      
    const int deneySayisi = 100;
    int adimlar[deneySayisi];


    srand(8260505501);

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = rand();
    }


    for (int i = 0; i < deneySayisi; i++) {
        int steps = 0;

        while (true) {
            steps++;
            int idx = rand() % n; 
            int x = arr[idx];

   
            if (x % 7 == 0) {
                adimlar[i] = steps;
                break;
            }
        }
    }


    double ortalama = 0;
    for (int i = 0; i < deneySayisi; i++) {
        ortalama += adimlar[i];
    }
    ortalama /= deneySayisi;


    double varyans = 0;
    for (int i = 0; i < deneySayisi; i++) {
        varyans += pow(adimlar[i] - ortalama, 2);
    }
    varyans /= deneySayisi;

    double stdSapma = sqrt(varyans);


    cout << "Ortalama adim sayisi: " << ortalama << endl;
    cout << "Standart sapma: " << stdSapma << endl;

    delete[] arr;
    return 0;
}
