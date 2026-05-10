// QUESTION 1
#include <iostream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
    cout << "Hello World";

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

int main() {
    int a;
    float b;
    char c;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> a >> b >> c;

    cout << "Integer = " << a << endl;
    cout << "Decimal = " << b << endl;
    cout << "Character = " << c << endl;

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> a >> b;

    cout << "Addition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;
    cout << "Multiplication = " << a * b << endl;
    cout << "Division = " << a / b << endl;

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

int main() {
    float celsius, fahrenheit;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> celsius;

    fahrenheit = (9 * celsius / 5) + 32;

    cout << "Fahrenheit = " << fahrenheit;

    return 0;
}

// QUESTION 5
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cout << "Using New Line\n";
    cout << "Using Tab\tC++\n";
    cout << "Using Backspace ABC\bD\n";
    cout << "Using endl" << endl;
    cout << setw(10) << "Hello";

    return 0;
}

// QUESTION 6
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> a >> b;

    a += b;
    cout << "After += : " << a << endl;

    a -= b;
    cout << "After -= : " << a << endl;

    return 0;
}

// QUESTION 7
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> a >> b;

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    cout << "After Swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}

// QUESTION 8
#include <iostream>
using namespace std;

int main() {
    int days;
    float fine;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> days;

    if (days <= 5) {
        fine = days * 0.50;
        cout << "Fine = " << fine;
    }
    else if (days <= 10) {
        fine = days * 1;
        cout << "Fine = " << fine;
    }
    else if (days <= 30) {
        fine = days * 5;
        cout << "Fine = " << fine;
    }
    else {
        cout << "Membership Cancelled";
    }

    return 0;
}

// QUESTION 9
#include <iostream>
using namespace std;

int main() {
    int a, b, choice;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> a >> b;

    cout << "1.Add\n2.Subtract\n3.Multiply\n4.Divide\n";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Addition = " << a + b;
            break;

        case 2:
            cout << "Subtraction = " << a - b;
            break;

        case 3:
            cout << "Multiplication = " << a * b;
            break;

        case 4:
            cout << "Division = " << a / b;
            break;

        default:
            cout << "Invalid Choice";
    }

    return 0;
}

// QUESTION 10
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> n;

    if(n % 2 == 0)
        cout << "Even Number\n";
    else
        cout << "Odd Number\n";

    cout << ((n % 2 == 0) ? "Even Number" : "Odd Number");

    return 0;
}
