#include <iostream>
#include <ctime> 
using namespace std;

int main() {
    int n;

    cout << "Enter the n: ";
    cin >> n;

    // Baslangıc zamani
    clock_t start = clock();
    // Dinamik array tanımlaması
    int* arr = new int[n + 1]; 

    //Deger atamasi
    for (int i = 0; i <= n; i++) {
        arr[i] = n - i;
    }

    
    for (int i = 0; i <= n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Bitis zamani
    clock_t end = clock();
    double gecen_zaman = double(end - start) / CLOCKS_PER_SEC;

    cout << "\nTime Complexity: O(n)" << endl;
    cout << "Elapsed Time: " << gecen_zaman << " seconds" << endl;

    delete[] arr; // Hafiza temizliği
    return 0;
}
