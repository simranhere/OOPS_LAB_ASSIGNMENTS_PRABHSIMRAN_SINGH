// -------------FUNCTION TEMPLATE------------

// QUESTION 1
#include <iostream>
using namespace std;

template <class T>
void swapValue(T &a, T &b) {
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    int a = 10, b = 20;

    swapValue(a,b);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

template <class T>
T minimum(T arr[], int n) {
    T min = arr[0];

    for(int i=1;i<n;i++) {
        if(arr[i] < min)
            min = arr[i];
    }

    return min;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    int arr[5] = {5,2,9,1,7};

    cout << "Minimum = " << minimum(arr,5);

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

template <class T>
void bubbleSort(T arr[], int n) {
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-i-1;j++) {
            if(arr[j] > arr[j+1]) {
                T temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    int arr[5] = {5,4,3,2,1};

    bubbleSort(arr,5);

    for(int i=0;i<5;i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

template <class T>
int linearSearch(T arr[], int n, T key) {
    for(int i=0;i<n;i++) {
        if(arr[i] == key)
            return i;
    }

    return -1;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    int arr[5] = {10,20,30,40,50};

    cout << "Index = " << linearSearch(arr,5,30);

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

template <class T>
void process(T a) {
    cout << "Single Parameter: " << a << endl;
}

template <class T>
void process(T a, T b) {
    cout << "Same Type Parameters: " << a << " " << b << endl;
}

template <class T, class U>
void process(T a, U b) {
    cout << "Different Type Parameters: " << a << " " << b << endl;
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    process(10);
    process(10,20);
    process(10,5.5);

    return 0;
}

// ---------CLASS TEMPLATE------------

// QUESTION 1
#include <iostream>
using namespace std;

template <class T>
class Stack {
    T arr[10];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T x) {
        arr[++top] = x;
    }

    void pop() {
        cout << "Popped = " << arr[top--] << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Stack<int> s;

    s.push(10);
    s.push(20);

    s.pop();

    return 0;
}

// QUESTION 2
#include <iostream>
using namespace std;

template <class T>
class Queue {
    T arr[10];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    void enqueue(T x) {
        arr[++rear] = x;
    }

    void dequeue() {
        cout << "Dequeued = " << arr[front++] << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Queue<int> q;

    q.enqueue(10);
    q.enqueue(20);

    q.dequeue();

    return 0;
}

// QUESTION 3
#include <iostream>
using namespace std;

template <class T1, class T2>
class Pair {
    T1 a;
    T2 b;

public:
    Pair(T1 x, T2 y) {
        a = x;
        b = y;
    }

    void display() {
        cout << a << " " << b << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Pair<int,string> p(10,"C++");

    p.display();

    return 0;
}

// QUESTION 4
#include <iostream>
using namespace std;

template <class T>
class Arithmetic {
    T a,b;

public:
    Arithmetic(T x, T y) {
        a = x;
        b = y;
    }

    void operations() {
        cout << "Addition = " << a+b << endl;
        cout << "Subtraction = " << a-b << endl;
        cout << "Multiplication = " << a*b << endl;
        cout << "Division = " << a/b << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Arithmetic<int> a(20,10);

    a.operations();

    return 0;
}

// QUESTION 5
#include <iostream>
using namespace std;

template <class T>
class Array {
    T arr[5];

public:
    void input() {
        for(int i=0;i<5;i++) {
            cin >> arr[i];
        }
    }

    void display() {
        for(int i=0;i<5;i++) {
            cout << arr[i] << " ";
        }
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Array<int> a;

    a.input();
    a.display();

    return 0;
}

