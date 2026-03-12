#include <iostream>
#include "Complex.h"

using namespace std;

#pragma pack(push,1)
class PackedComplex
{
public:
    double x;
    double y;
};
#pragma pack(pop)

int main()
{
    cout << "Size without pack: " << sizeof(Complex) << endl;
    cout << "Size with pack(1): " << sizeof(PackedComplex) << endl;

    Complex a;
    Complex b(5, 3);
    Complex c(b);

    cout << "Enter complex number:" << endl;
    cin >> a;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    Complex d = b.sub(a);
    cout << "b - a = " << d << endl;

    Complex e = b.div(a);
    cout << "b / a = " << e << endl;

    Complex f = b.conj();
    cout << "conj(b) = " << f << endl;

    ++b;
    cout << "++b = " << b << endl;

    b++;
    cout << "b++ = " << b << endl;

    --b;
    cout << "--b = " << b << endl;

    b--;
    cout << "b-- = " << b << endl;

    string str = (string)b;
    cout << "String: " << str << endl;

    const int SIZE = 3;
    Complex arr[SIZE];

    cout << "Enter array of complex numbers:" << endl;
    for (int i = 0; i < SIZE; i++)
        cin >> arr[i];

    cout << "Array:" << endl;
    for (int i = 0; i < SIZE; i++)
        cout << arr[i] << endl;

    return 0;
}