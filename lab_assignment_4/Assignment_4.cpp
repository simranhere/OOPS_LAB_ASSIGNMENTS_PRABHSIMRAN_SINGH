// QUESTION 1
#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    Rectangle() {
        length = 0;
        breadth = 0;
    }

    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    Rectangle(int x) {
        length = breadth = x;
    }

    int area() {
        return length * breadth;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Rectangle r1;
    Rectangle r2(10);
    Rectangle r3(10, 20);

    cout << "Area of r1 = " << r1.area() << endl;
    cout << "Area of r2 = " << r2.area() << endl;
    cout << "Area of r3 = " << r3.area() << endl;

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    Rectangle(int l = 0, int b = 0) {
        length = l;
        breadth = b;
    }

    int area() {
        return length * breadth;
    }

    ~Rectangle() {
        cout << "Destructor Called\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Rectangle r[3] = {Rectangle(), Rectangle(5), Rectangle(10, 20)};

    for(int i = 0; i < 3; i++) {
        cout << "Area = " << r[i].area() << endl;
    }

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor Called\n";
    }

    ~Demo() {
        cout << "Destructor Called\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d;

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

class Demo {
public:
    int x;

    void show() {
        cout << "Object Value = " << x << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    int *p = new int;
    *p = 10;
    cout << "Integer = " << *p << endl;
    delete p;

    float *f = new float;
    *f = 5.5;
    cout << "Float = " << *f << endl;
    delete f;

    int *arr = new int[3];
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 3;

    cout << "Integer Array: ";
    for(int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;

    float *farr = new float[3];
    farr[0] = 1.1;
    farr[1] = 2.2;
    farr[2] = 3.3;

    cout << "Float Array: ";
    for(int i = 0; i < 3; i++) {
        cout << farr[i] << " ";
    }
    cout << endl;

    delete[] farr;

    Demo *obj = new Demo;
    obj->x = 100;
    obj->show();
    delete obj;

    Demo *objArr = new Demo[2];

    objArr[0].x = 10;
    objArr[1].x = 20;

    objArr[0].show();
    objArr[1].show();

    delete[] objArr;

    return 0;
}


