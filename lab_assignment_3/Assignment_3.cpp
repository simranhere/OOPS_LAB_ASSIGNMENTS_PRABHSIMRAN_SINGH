// QUESTION 1
#include <iostream>
using namespace std;

class Demo {
    int x;

public:
    Demo(int a) {
        x = a;
    }

    void show() {
        cout << "Value = " << x << endl;
        cout << "Address using this pointer = " << this << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d(10);

    d.show();

    Demo *ptr = &d;

    ptr->show();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class B;

class A {
    int x;

public:
    void setData(int a) {
        x = a;
    }

    friend void swapData(A &, B &);
};

class B {
    int y;

public:
    void setData(int b) {
        y = b;
    }

    friend void swapData(A &, B &);
};

void swapData(A &obj1, B &obj2) {
    int temp;

    temp = obj1.x;
    obj1.x = obj2.y;
    obj2.y = temp;

    cout << "After Swapping:\n";
    cout << "A = " << obj1.x << endl;
    cout << "B = " << obj2.y << endl;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    A a;
    B b;

    a.setData(10);
    b.setData(20);

    swapData(a, b);

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

class B;

class A {
    int x;

public:
    void setData(int a) {
        x = a;
    }

    friend int add(A, B);
};

class B {
    int y;

public:
    void setData(int b) {
        y = b;
    }

    friend int add(A, B);
};

int add(A obj1, B obj2) {
    return obj1.x + obj2.y;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    A a;
    B b;

    a.setData(15);
    b.setData(25);

    cout << "Sum = " << add(a, b);

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

class Demo;

class FriendClass {
public:
    void show(Demo);
};

class Demo {
    int x;

public:
    Demo() {
        x = 100;
    }

    friend class FriendClass;
};

void FriendClass::show(Demo d) {
    cout << "Private Data = " << d.x << endl;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d;
    FriendClass f;

    f.show(d);

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    void getData() {
        cin >> length >> breadth;
    }

    void area() {
        cout << "Area = " << length * breadth << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Rectangle r[3];

    for(int i = 0; i < 3; i++) {
        r[i].getData();
    }

    for(int i = 0; i < 3; i++) {
        r[i].area();
    }

    return 0;
}

// QUESTION 6
#include <iostream>
using namespace std;

inline int cube(int x) {
    return x * x * x;
}

int main() {
    int n;

    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    cin >> n;

    cout << "Cube = " << cube(n);

    return 0;
}

// QUESTION 7(a)
#include <iostream>
using namespace std;

class Demo {
    int x;

public:
    void setData(int a) {
        x = a;
    }

    void display() {
        cout << "Value = " << x << endl;
    }

    friend Demo add(Demo);
};

Demo add(Demo d) {
    Demo temp;

    temp.x = d.x + 10;

    return temp;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d1, d2;

    d1.setData(20);

    d2 = add(d1);

    d2.display();

    return 0;
}

// QUESTION 7(b)
#include <iostream>
using namespace std;

class Demo {
    int x;

public:
    void setData(int a) {
        x = a;
    }

    void display() {
        cout << "Value = " << x << endl;
    }

    friend Demo add(Demo &);
};

Demo add(Demo &d) {
    Demo temp;

    temp.x = d.x + 20;

    return temp;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d1, d2;

    d1.setData(30);

    d2 = add(d1);

    d2.display();

    return 0;
}

