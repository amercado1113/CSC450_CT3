#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter integer 1: ";
    if (!(cin >> a)) { cerr << "Invalid input\n"; return 1; }

    cout << "Enter integer 2: ";
    if (!(cin >> b)) { cerr << "Invalid input\n"; return 1; }

    cout << "Enter integer 3: ";
    if (!(cin >> c)) { cerr << "Invalid input\n"; return 1; }

    int* pA = new int;
    int* pB = new int;
    int* pC = new int;

    *pA = a;
    *pB = b;
    *pC = c;

    cout << "\n--- Variable Values ---\n";
    cout << "a = " << a << "\n";
    cout << "b = " << b << "\n";
    cout << "c = " << c << "\n";

    cout << "\n--- Pointer Addresses ---\n";
    cout << "pA = " << pA << "\n";
    cout << "pB = " << pB << "\n";
    cout << "pC = " << pC << "\n";

    cout << "\n--- Values via Pointers ---\n";
    cout << "*pA = " << *pA << "\n";
    cout << "*pB = " << *pB << "\n";
    cout << "*pC = " << *pC << "\n";

    delete pA;
    delete pB;
    delete pC;

    cout << "\nMemory deleted. Program finished.\n";
    return 0;
}

