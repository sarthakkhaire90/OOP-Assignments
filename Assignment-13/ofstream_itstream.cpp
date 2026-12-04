#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name = "Sarthak";
    int rollno = 25;
    float marks = 95.5;

    ofstream fout("student.txt", ios::out);

    fout << name << endl;
    fout << rollno << endl;
    fout << marks << endl;

    fout.close();

    cout << "Student records saved successfully.\n";

    ifstream fin("student.txt", ios::in);

    fin >> name >> rollno >> marks;

    cout << "\nStudent Details\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollno << endl;
    cout << "Marks: " << marks << endl;

    fin.close();

    return 0;
}
