// QUESTION 1
#include <iostream>
using namespace std;

class Polygon {
protected:
    int width, height;

public:
    void set_value(int w, int h) {
        width = w;
        height = h;
    }

    virtual void calculate_area() = 0;
};

class Rectangle : public Polygon {
public:
    void calculate_area() {
        cout << "Rectangle Area = " << width * height << endl;
    }
};

class Triangle : public Polygon {
public:
    void calculate_area() {
        cout << "Triangle Area = " << (width * height) / 2 << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Polygon *p;

    Rectangle r;
    r.set_value(10,20);
    p = &r;
    p->calculate_area();

    Triangle t;
    t.set_value(10,20);
    p = &t;
    p->calculate_area();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
    virtual void display() = 0;
};

class Circle : public Shape {
    float r;

public:
    Circle(float x) {
        r = x;
    }

    void area() {
        cout << "Circle Area = " << 3.14 * r * r << endl;
    }

    void display() {
        cout << "Circle\n";
    }
};

class Rectangle : public Shape {
    int l,b;

public:
    Rectangle(int x,int y) {
        l=x;
        b=y;
    }

    void area() {
        cout << "Rectangle Area = " << l*b << endl;
    }

    void display() {
        cout << "Rectangle\n";
    }
};

class Triangle : public Shape {
    int b,h;

public:
    Triangle(int x,int y) {
        b=x;
        h=y;
    }

    void area() {
        cout << "Triangle Area = " << (b*h)/2 << endl;
    }

    void display() {
        cout << "Triangle\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Circle c(5);
    Rectangle r(10,20);
    Triangle t(10,20);

    c.display();
    c.area();

    r.display();
    r.area();

    t.display();
    t.area();

    return 0;
}

// QUESTION 3
#include <iostream>
#include <cmath>
using namespace std;

class Area {
public:
    void triangle(float b,float h) {
        cout << "Right Angle Triangle Area = " << 0.5*b*h << endl;
    }

    void triangle(float a) {
        cout << "Equilateral Triangle Area = " << (1.732/4)*a*a << endl;
    }

    void triangle(float a,float b,float h) {
        cout << "Isosceles Triangle Area = " << 0.5*b*h << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Area a;

    a.triangle(10.0f,20.0f);
    a.triangle(10.0f);
    a.triangle(10.0f,12.0f,15.0f);

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

class Student {
public:
    virtual void show() = 0;
};

class Engineering : public Student {
public:
    void show() {
        cout << "Engineering Student\n";
    }
};

class Medicine : public Student {
public:
    void show() {
        cout << "Medicine Student\n";
    }
};

class Science : public Student {
public:
    void show() {
        cout << "Science Student\n";
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Student *s[3];

    Engineering e;
    Medicine m;
    Science sc;

    s[0] = &e;
    s[1] = &m;
    s[2] = &sc;

    for(int i=0;i<3;i++) {
        s[i]->show();
    }

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

class Time {
    int h,m,s;

public:
    Time(int hh=0,int mm=0,int ss=0) {
        h=hh;
        m=mm;
        s=ss;
    }

    Time operator +(Time t) {
        Time temp;

        temp.s = s + t.s;
        temp.m = m + t.m + temp.s/60;
        temp.s %= 60;

        temp.h = h + t.h + temp.m/60;
        temp.m %= 60;

        return temp;
    }

    void show() {
        cout << h << ":" << m << ":" << s << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Time t1(5,15,34), t2(9,53,58), t3;

    t3 = t1 + t2;

    t3.show();

    return 0;
}

// QUESTION 6
#include <iostream>
#include <string.h>
using namespace std;

class STRING {
    char str[100];

public:
    void input() {
        cin >> str;
    }

    bool operator ==(STRING s) {
        return strcmp(str,s.str)==0;
    }

    STRING operator +(STRING s) {
        STRING temp;

        strcpy(temp.str,str);
        strcat(temp.str,s.str);

        return temp;
    }

    void display() {
        cout << str << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    STRING s1,s2,s3;

    s1.input();
    s2.input();

    if(s1==s2)
        cout << "Strings are Equal\n";
    else
        cout << "Strings are Not Equal\n";

    s3 = s1 + s2;

    s3.display();

    return 0;
}

// QUESTION 7
#include <iostream>
using namespace std;

class Matrix {
    int a[2][2];

public:
    void input() {
        for(int i=0;i<2;i++) {
            for(int j=0;j<2;j++) {
                cin >> a[i][j];
            }
        }
    }

    friend Matrix operator *(Matrix,Matrix);

    void display() {
        for(int i=0;i<2;i++) {
            for(int j=0;j<2;j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
};

Matrix operator *(Matrix m1,Matrix m2) {
    Matrix temp;

    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            temp.a[i][j]=0;

            for(int k=0;k<2;k++) {
                temp.a[i][j]+=m1.a[i][k]*m2.a[k][j];
            }
        }
    }

    return temp;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Matrix m1,m2,m3;

    m1.input();
    m2.input();

    m3 = m1 * m2;

    m3.display();

    return 0;
}

// QUESTION 8
#include <iostream>
using namespace std;

class Array {
    int a[5];

public:
    Array() {
        for(int i=0;i<5;i++) {
            a[i]=i+1;
        }
    }

    int operator [](int index) {
        if(index<0 || index>=5) {
            cout << "Index Out of Bounds\n";
            return -1;
        }

        return a[index];
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Array arr;

    cout << arr[2] << endl;
    cout << arr[7] << endl;

    return 0;
}

// QUESTION 9
#include <iostream>
using namespace std;

class Demo {
public:
    void operator ()(int a,int b,int c) {
        cout << "Values = " << a << " " << b << " " << c << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Demo d;

    d(10,20,30);

    return 0;
}

// QUESTION 10
#include <iostream>
using namespace std;

class Student {
    int roll;
    string name;

public:
    friend istream& operator >>(istream&,Student&);
    friend ostream& operator <<(ostream&,Student&);
};

istream& operator >>(istream &in,Student &s) {
    in >> s.roll >> s.name;
    return in;
}

ostream& operator <<(ostream &out,Student &s) {
    out << s.roll << " " << s.name;
    return out;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Student s;

    cin >> s;

    cout << s;

    return 0;
}

// QUESTION 11
#include <iostream>
using namespace std;

class Test {
    float x;

public:
    Test(float a) {
        x = a;
    }

    void display() {
        cout << "Value = " << x << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    float f = 5.5;

    Test t = f;

    t.display();

    return 0;
}

// QUESTION 12
#include <iostream>
using namespace std;

class Test {
    float x;

public:
    Test(float a) {
        x = a;
    }

    operator float() {
        return x;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Test t(7.5);

    float f = t;

    cout << "Float Value = " << f << endl;

    return 0;
}

// QUESTION 13
#include <iostream>
#include <cmath>
using namespace std;

class Cartesian;

class Polar {
    float r,theta;

public:
    Polar(float rr,float tt) {
        r = rr;
        theta = tt;
    }

    operator Cartesian();
};

class Cartesian {
    float x,y;

public:
    Cartesian(float xx=0,float yy=0) {
        x = xx;
        y = yy;
    }

    void show() {
        cout << "x = " << x << " y = " << y << endl;
    }
};

Polar::operator Cartesian() {
    float x = r*cos(theta);
    float y = r*sin(theta);

    return Cartesian(x,y);
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Polar p(10,5);

    Cartesian c = p;

    c.show();

    return 0;
}
