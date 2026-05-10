// QUESTION 1
#include <iostream>
using namespace std;

class Book {
public:
    string title, author, ISBN;
};

class Library {
    Book books[10];
    int count = 0;

public:
    bool addNewBook(string &title, string &author, string &ISBN) {
        books[count].title = title;
        books[count].author = author;
        books[count].ISBN = ISBN;
        count++;
        return true;
    }

    bool removeBooks(string &ISBN);

    void displayDetails() {
        cout << "Books List:\n";

        for(int i = 0; i < count; i++) {
            cout << books[i].title << " "
                 << books[i].author << " "
                 << books[i].ISBN << endl;
        }
    }
};

bool Library::removeBooks(string &ISBN) {
    for(int i = 0; i < count; i++) {
        if(books[i].ISBN == ISBN) {
            for(int j = i; j < count - 1; j++) {
                books[j] = books[j + 1];
            }
            count--;
            return true;
        }
    }
    return false;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Library l;

    string t1="C++", a1="Bjarne", i1="101";
    string t2="Java", a2="James", i2="102";
    string t3="Python", a3="Guido", i3="103";
    string t4="DSA", a4="Mark", i4="104";
    string t5="DBMS", a5="Navathe", i5="105";

    l.addNewBook(t1,a1,i1);
    l.addNewBook(t2,a2,i2);
    l.addNewBook(t3,a3,i3);
    l.addNewBook(t4,a4,i4);
    l.addNewBook(t5,a5,i5);

    l.removeBooks(i3);

    l.displayDetails();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

class Book {
    string title, author, ISBN;

public:
    Book() {
        title = "NA";
        author = "NA";
        ISBN = "000";
    }

    Book(string title, string author, string ISBN) {
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
    }

    Book(Book &b) {
        this->title = b.title;
        this->author = b.author;
        this->ISBN = b.ISBN;
    }

    bool removeBooks(string ISBN) {
        if(this->ISBN == ISBN) {
            this->title = "Removed";
            return true;
        }
        return false;
    }

    void displayDetails() {
        cout << title << " " << author << " " << ISBN << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Book b1("C++","Bjarne","101");
    Book b2(b1);

    Book arr[2] = {
        Book("Java","James","102"),
        Book("Python","Guido","103")
    };

    Book *dyn = new Book[2] {
        Book("DSA","Mark","104"),
        Book("DBMS","Navathe","105")
    };

    b1.displayDetails();
    b2.displayDetails();

    for(int i=0;i<2;i++) {
        arr[i].displayDetails();
    }

    for(int i=0;i<2;i++) {
        dyn[i].displayDetails();
    }

    delete[] dyn;

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

class Account {
    const long accountNo;
    long transactionID;
    string transactionType;
    double balance;

    static long tid;

public:
    Account(long acc, double bal)
        : accountNo(acc), balance(bal) {
    }

    long depositAmount(const long to, const long from, const double amount) {
        transactionType = "Credit";
        balance += amount;
        transactionID = ++tid;
        return transactionID;
    }

    long creditAmount(const long to, const long from, const double amount) {
        transactionType = "Debit";
        balance -= amount;
        transactionID = ++tid;
        return transactionID;
    }

    void displayDetails() const {
        std::cout << "Account No: " << accountNo << std::endl;
        std::cout << "Balance: " << balance << std::endl;
        std::cout << "Transaction ID: " << transactionID << std::endl;
        std::cout << "Transaction Type: " << transactionType << std::endl;
    }
};

long Account::tid = 1000;

int main() {
    std::cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Account a1(101,5000);
    Account a2(102,6000);
    Account a3(103,7000);
    Account a4(104,8000);
    Account a5(105,9000);

    a1.depositAmount(101,102,500);
    a2.creditAmount(102,101,200);

    a1.displayDetails();
    a2.displayDetails();

    return 0;
}

// QUESTION 4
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

int add(A a, B b) {
    return a.x + b.y;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    A a;
    B b;

    a.setData(10);
    b.setData(20);

    cout << "Sum = " << add(a,b);

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r=0, int i=0) {
        real = r;
        imag = i;
    }

    Complex(Complex &c) {
        real = c.real;
        imag = c.imag;
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }

    friend void sum(Complex, Complex);
};

void sum(Complex c1, Complex c2) {
    int r = c1.real + c2.real;
    int i = c1.imag + c2.imag;

    cout << "Sum = " << r << "+" << i << "i" << endl;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Complex c1(2,3);
    Complex c2(4,5);
    Complex c3(c1);

    c1.display();
    c2.display();
    c3.display();

    sum(c1,c2);

    return 0;
}
