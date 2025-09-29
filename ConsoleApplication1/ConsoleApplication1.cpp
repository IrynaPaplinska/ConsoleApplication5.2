#include <iostream>   
#include <clocale>    
using namespace std;

int main() {
    
    setlocale(LC_ALL, "ukr");
    system("chcp 65001");

    const int SIZE = 14;        
    int a[SIZE];                 

    a[0] = 1;
    a[1] = 2;

    for (int i = 2; i < SIZE; i++) {
        a[i] = 5 * a[i - 1] - 7 * a[i - 2];
    }

    cout << "Елементи послідовності:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "a[" << i << "] = " << a[i] << endl;
    }

    return 0;
}

