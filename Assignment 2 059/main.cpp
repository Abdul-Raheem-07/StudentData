#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    Student a;
    Student b(59, 2007, "Male", "Abdul_Raheem", "Lahore, Pakistan");
    Student c(99, 2006, "Female", "Safia", "Faisalabad, Pakistan");
    Student d(96, 2005, "Female", "Marium", "Okara, Pakistan");

    cout << a.toString();
    cout << b.toString();
    c.print();
    d.print();

    cout << "Total objects created: " << Student::getObjectCount() << endl;

    return 0;
}
