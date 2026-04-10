#include <iostream>
using namespace std;

int main() {
    int bil;

    cout << "Masukan bilangan: ";
    cin >> bil;

    if (bil % 2 == 0){
        cout << "Bilangan Genap" << endl;
    } else {
        cout << "bilangan Ganjil" << endl;
    }

    return 0;
}