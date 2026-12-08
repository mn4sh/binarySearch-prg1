#include <iostream>
using namespace std;


int cariKiri(int array[], int x, int low, int high) {
    int hasil = -1;
    // Ulangi sampai low dan high bertemu
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (x == array[mid]) {
            hasil = mid;      
            high = mid - 1;   
        }
        else if (x > array[mid]) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return hasil;
}


int cariKanan(int array[], int x, int low, int high) {
    int hasil = -1;
    // Ulangi sampai low dan high bertemu
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (x == array[mid]) {
            hasil = mid;      
            low = mid + 1;    
        }
        else if (x > array[mid]) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return hasil;
}


int hitungJumlah(int array[], int x, int n) {
    int kiri = cariKiri(array, x, 0, n - 1);
    
    // Jika tidak ditemukan sama sekali, jumlahnya 0
    if (kiri == -1) {
        return 0;
    }
    
    int kanan = cariKanan(array, x, 0, n - 1);
    return (kanan - kiri) + 1;
}

int main() {
    
    int array[] = {11, 14, 18, 18, 18, 25, 31, 40};
    int x = 18; 
    int n = sizeof(array) / sizeof(array[0]);

    int hasil = hitungJumlah(array, x, n);

    if (hasil == 0) {
        cout << "Elemen tidak ditemukan";
    } else {
        cout << "Elemen " << x << " ditemukan sebanyak: " << hasil << " kali";
    }

    return 0;
}