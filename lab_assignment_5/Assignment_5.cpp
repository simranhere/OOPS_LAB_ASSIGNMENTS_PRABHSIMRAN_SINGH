// QUESTION 1
#include <iostream>
using namespace std;

class Base {
public:
    void showBase() {
        cout << "Base Class Function\n";
    }
};

class Derived : public Base {
public:
    void showDerived() {
        cout << "Derived Class Function\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Base b;
    Derived d;

    b.showBase();
    d.showBase();
    d.showDerived();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class Base {
protected:
    int x;
};

class Derived : public Base {
public:
    void setData() {
        x = 100;
    }

    void display() {
        cout << "Protected Variable = " << x << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Derived d;

    d.setData();
    d.display();

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

class Base {
public:
    int x = 10;
};

class PublicDerived : public Base {
};

class ProtectedDerived : protected Base {
public:
    void show() {
        cout << x << endl;
    }
};

class PrivateDerived : private Base {
public:
    void show() {
        cout << x << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    PublicDerived p;
    cout << "Public Inheritance = " << p.x << endl;

    ProtectedDerived pr;
    pr.show();

    PrivateDerived pv;
    pv.show();

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

class A {
public:
    void showA() {
        cout << "Class A\n";
    }
};

class B : public A {
public:
    void showB() {
        cout << "Single Inheritance\n";
    }
};

class C : public A {
public:
    void showC() {
        cout << "Hierarchical Inheritance\n";
    }
};

class D : public B {
public:
    void showD() {
        cout << "Multilevel Inheritance\n";
    }
};

class E {
public:
    void showE() {
        cout << "Multiple Inheritance\n";
    }
};

class F : public A, public E {
public:
    void showF() {
        cout << "Hybrid Inheritance\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    B b;
    b.showA();
    b.showB();

    C c;
    c.showC();

    D d;
    d.showD();

    F f;
    f.showA();
    f.showE();
    f.showF();

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base Constructor Called\n";
    }

    ~Base() {
        cout << "Base Destructor Called\n";
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived Constructor Called\n";
    }

    ~Derived() {
        cout << "Derived Destructor Called\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Derived d;

    return 0;
}

// QUESTION 6
#include <iostream>
using namespace std;

class Book {
public:
    string title, author;
    float price;

    void getBook() {
        cin >> title >> author >> price;
    }
};

class Textbook : public Book {
public:
    string subject;

    void getSubject() {
        cin >> subject;
    }

    void display() {
        cout << title << " " << author << " " << price << " " << subject << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Textbook t;

    t.getBook();
    t.getSubject();
    t.display();

    return 0;
}

// QUESTION 7
#include <iostream>
using namespace std;

class Speedometer {
public:
    int speed;

    void setSpeed(int s) {
        speed = s;
    }
};

class FuelGauge {
public:
    int fuel;

    void setFuel(int f) {
        fuel = f;
    }
};

class Thermometer {
public:
    int temp;

    void setTemp(int t) {
        temp = t;
    }
};

class CarDashboard : public Speedometer, public FuelGauge, public Thermometer {
public:
    void display() {
        cout << "Speed = " << speed << endl;
        cout << "Fuel = " << fuel << endl;
        cout << "Temperature = " << temp << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    CarDashboard c;

    c.setSpeed(80);
    c.setFuel(50);
    c.setTemp(30);

    c.display();

    return 0;
}

// QUESTION 8
#include <iostream>
using namespace std;

class LibraryUser {
public:
    string name;
    int id;

    void getData() {
        cin >> name >> id;
    }
};

class Student : public LibraryUser {
public:
    int grade;

    void getGrade() {
        cin >> grade;
    }

    void display() {
        cout << name << " " << id << " " << grade << endl;
    }
};

class Teacher : public LibraryUser {
public:
    string department;

    void getDepartment() {
        cin >> department;
    }

    void display() {
        cout << name << " " << id << " " << department << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Student s;
    Teacher t;

    s.getData();
    s.getGrade();
    s.display();

    t.getData();
    t.getDepartment();
    t.display();

    return 0;
}

// QUESTION 9
#include <iostream>
using namespace std;

class Vehicle {
public:
    string make, model;
    int year;

    void getVehicle() {
        cin >> make >> model >> year;
    }
};

class Truck : public Vehicle {
public:
    int load_capacity;

    void getTruck() {
        cin >> load_capacity;
    }
};

class RefrigeratedTruck : public Truck {
public:
    int temperature_control;

    void getTemp() {
        cin >> temperature_control;
    }

    void display() {
        cout << make << " " << model << " " << year << " ";
        cout << load_capacity << " " << temperature_control << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    RefrigeratedTruck r;

    r.getVehicle();
    r.getTruck();
    r.getTemp();

    r.display();

    return 0;
}

// QUESTION 10
#include <iostream>
using namespace std;

class Person {
public:
    string name, address;

    void getPerson() {
        cin >> name >> address;
    }
};

class Staff : virtual public Person {
public:
    int employee_id;
    string department;

    void getStaff() {
        cin >> employee_id >> department;
    }
};

class Student : virtual public Person {
public:
    int student_id;
    char grade;

    void getStudent() {
        cin >> student_id >> grade;
    }
};

class TeachingAssistant : public Staff, public Student {
public:
    void display() {
        cout << name << " " << address << " ";
        cout << employee_id << " " << department << " ";
        cout << student_id << " " << grade << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    TeachingAssistant t;

    t.getPerson();
    t.getStaff();
    t.getStudent();

    t.display();

    return 0;
}
