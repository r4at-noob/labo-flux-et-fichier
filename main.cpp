#include "caesar.h"

#include <iostream>

using namespace std;



int main () {
    size_t key = 0;
    cout << "key ? : " << endl;
    cin >> key;
    string line = "Hello world !!?";
    cout << caesar(line, -key) << endl;
    cout << line << endl;

}