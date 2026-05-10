// QUESTION 1
#include <iostream>
using namespace std;

struct Student {
    string name;
    int rollNo;
    string degree;
    string hostel;
    float cgpa;

    void addDetails() {
        cin >> name >> rollNo >> degree >> hostel >> cgpa;
    }

    void updateDetails() {
        cin >> name >> degree;
    }

    void updateCGPA() {
        cin >> cgpa;
    }

    void updateHostel() {
        cin >> hostel;
    }

    void displayDetails() {
        cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
        cout << name << " " << rollNo << " " << degree << " " << hostel << " " << cgpa << endl;
    }
};

int main() {
    Student s;

    s.addDetails();
    s.updateDetails();
    s.updateCGPA();
    s.updateHostel();
    s.displayDetails();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float cgpa;

    void secret() {
        cout << "Private Function\n";
    }

public:
    void setData() {
        cin >> name >> rollNo >> cgpa;
    }

    void display() {
        cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
        secret();
        cout << name << " " << rollNo << " " << cgpa << endl;
    }
};

int main() {
    Student s;

    s.setData();
    s.display();

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

class Demo {
private:
    void showPrivate() {
        cout << "Private Function Called\n";
    }

public:
    void showPublic() {
        cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
        showPrivate();
    }
};

int main() {
    Demo d;

    d.showPublic();

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

class Rectangle {
    int w, h;

public:
    void getdata() {
        cin >> w >> h;
    }

    void calculatearea() {
        cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
        cout << "Area = " << w * h << endl;
    }
};

int main() {
    Rectangle r;

    r.getdata();
    r.calculatearea();

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

class Complex {
public:
    int r, i;

    void setComplex(int a, int b) {
        r = a;
        i = b;
    }

    Complex add(Complex c) {
        Complex temp;
        temp.r = r + c.r;
        temp.i = i + c.i;
        return temp;
    }

    void displayComplex() {
        cout << r << "+" << i << "i\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Complex c1, c2, c3;

    c1.setComplex(4, 2);
    c2.setComplex(2, 1);

    c3 = c1.add(c2);

    c3.displayComplex();

    return 0;
}

// QUESTION 6
#include <iostream>
using namespace std;

int x = 100;

class Demo {
public:
    static int count;

    void show();
};

int Demo::count = 50;

void Demo::show() {
    int x = 10;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";
    cout << "Local x = " << x << endl;
    cout << "Global x = " << ::x << endl;
    cout << "Static = " << count << endl;
}

int main() {
    Demo d;

    d.show();

    std::cout << "Using std::cout\n";

    return 0;
}

// QUESTION 7
#include <iostream>
using namespace std;

namespace A {
    int x = 10;

    void show() {
        cout << "A: " << x << endl;
    }
}

namespace B {
    int x = 20;

    void show() {
        cout << "B: " << x << endl;
    }
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    A::show();
    B::show();

    return 0;
}

