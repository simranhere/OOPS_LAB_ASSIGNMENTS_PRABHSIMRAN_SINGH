// QUESTION 1
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ofstream file("NUM.TXT");

    for(int i=1;i<=200;i++) {
        file << i << " ";
    }

    file.close();

    cout << "Numbers written to file";

    return 0;
}

// QUESTION 2
#include <iostream>
#include <fstream>
using namespace std;

void countAlphabets() {
    ifstream file("NOTES.TXT");

    char ch;
    int count = 0;

    while(file.get(ch)) {
        if(isalpha(ch)) {
            count++;
        }
    }

    cout << "Alphabets = " << count << endl;

    file.close();
}

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    countAlphabets();

    return 0;
}

// QUESTION 3
#include <iostream>
#include <fstream>
using namespace std;

class Student {
    int roll;
    char name[20];

public:
    void input() {
        cin >> roll >> name;
    }

    void display() {
        cout << roll << " " << name << endl;
    }
};

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    Student s;

    s.input();

    ofstream fout("student.dat", ios::binary);
    fout.write((char*)&s, sizeof(s));
    fout.close();

    ifstream fin("student.dat", ios::binary);
    fin.read((char*)&s, sizeof(s));

    s.display();

    fin.close();

    return 0;
}

// QUESTION 4
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ifstream fin("source.txt");
    ofstream fout("destination.txt");

    char ch;

    while(fin.get(ch)) {
        fout.put(ch);
    }

    cout << "File Copied";

    fin.close();
    fout.close();

    return 0;
}

// QUESTION 5
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    char str[100];

    cin.getline(str,100);

    cout << "Length = " << strlen(str) << endl;

    ofstream fout("string.txt");
    fout << str;
    fout.close();

    ifstream fin("string.txt");

    char ch;

    while(fin.get(ch)) {
        cout << ch;
    }

    fin.close();

    return 0;
}

// QUESTION 6(a)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ofstream fout("A-Z.txt");

    for(char ch='A'; ch<='Z'; ch++) {
        fout << ch;
    }

    fout.close();

    ifstream fin("A-Z.txt");

    fin.seekg(9);

    char ch;

    fin.get(ch);

    cout << "10th Character = " << ch;

    fin.close();

    return 0;
}

// QUESTION 6(b)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    fstream file("numbers.txt", ios::in | ios::out);

    file.seekp(4);

    file.put('9');

    cout << "5th Number Overwritten";

    file.close();

    return 0;
}

// QUESTION 6(c)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ifstream file("A-Z.txt");

    file.seekg(0, ios::end);

    cout << "File Size = " << file.tellg();

    file.close();

    return 0;
}

// QUESTION 6(d)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ifstream file("A-Z.txt");

    file.seekg(-1, ios::end);

    char ch;

    file.get(ch);

    cout << "Last Character = " << ch;

    file.close();

    return 0;
}

// QUESTION 6(e)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    ifstream file("data.txt");

    file.seekg(10);

    cout << "Current Position = " << file.tellg() << endl;

    char ch;

    while(file.get(ch)) {
        cout << ch;
    }

    file.close();

    return 0;
}

// QUESTION 6(f)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Name: Prabhsimran Singh\nRoll No: 1024150404\n";

    fstream file("hello.txt", ios::out | ios::in);

    string text = "HelloWorld";

    for(int i=0;i<text.length();i++) {
        file.put(text[i]);
        cout << "Position = " << file.tellp() << endl;
    }

    file.seekp(5);

    file << "C++";

    file.close();

    return 0;
}

