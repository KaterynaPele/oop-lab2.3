//lab2.3.cpp
#include <iostream>
#include "Fraction.h"

using namespace std;

#pragma pack(push,1)
class PackedFraction {
    long integerPart;
    unsigned short fractionalPart;
};
#pragma pack(pop)

int main() {

    cout << "Size of Fraction: " << sizeof(Fraction) << endl;
    cout << "Size with pragma pack(1): " << sizeof(PackedFraction) << endl;

    Fraction f1;
    Fraction f2(3, 45);
    Fraction f3 = f2;

    cin >> f1;

    cout << "f1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl;
    cout << "f3 (copy) = " << f3 << endl;

    Fraction result = f2 - f1;
    cout << "f2 - f1 = " << result << endl;

    cout << "Prefix ++f1 = " << ++f1 << endl;
    cout << "Postfix f1++ = " << f1++ << endl;
    cout << "After postfix f1 = " << f1 << endl;
    cout << "Prefix --f1 = " << --f1 << endl;

    if (f1 > f2)
        cout << "f1 > f2" << endl;
    else
        cout << "f1 <= f2" << endl;

    Fraction arr[3] = { f1,f2,f3 };

    cout << "Array:" << endl;
    for (int i = 0; i < 3; i++)
        cout << arr[i] << endl;

    string s = (string)f1;
    cout << "String: " << s << endl;

    return 0;
}