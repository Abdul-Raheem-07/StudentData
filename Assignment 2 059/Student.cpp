#include <iostream>
#include <ctime>
#include "Student.h"
using namespace std;

// Static variable definition
int Student::objectCount = 0;

// Helper method
int Student::calculateAge() {
    time_t now = time(0);
    tm *ltm = localtime(&now);
    int currentYear = 1900 + ltm->tm_year;
    return currentYear - yearOfBirth;
}

// Constructors
Student::Student() : Student(0, 0, "N", "") {}
Student::Student(int i, int y, string g, string n) : Student(i, y, g, n, "") {}
Student::Student(int i, int y, string g, string n, string a) {
    id = i;
    yearOfBirth = y;
    gender = g;
    name = n;
    address = a;
    age = calculateAge();
    objectCount++;
}

// Setters
void Student::setID(int a) {
    if(a > 0) id = a;
    else cout << "Enter a valid id number" << endl;
}

void Student::setBirthYear(int a) {
    if(a > 1900 && a <= 2030) yearOfBirth = a;
    else cout << "Enter a valid birth year" << endl;
}

void Student::setGender(string a) { gender = a; }
void Student::setName(string a) { name = a; }
void Student::setAddress(string a) { address = a; }

// Getters
int Student::getID() { return id; }
int Student::getBirthYear() { return yearOfBirth; }
int Student::getAge() { return calculateAge(); }
string Student::getGender() { return gender; }
string Student::getName() { return name; }
string Student::getAddress() { return address; }
int Student::getObjectCount() { return objectCount; }

// Methods
void Student::print() {
    cout<<"-------PRINTING------"<<endl;
    cout << "Student Data" << endl;
    cout << "ID: " << id << endl;
    cout << "Birth Year: " << yearOfBirth << endl;
    cout << "Age: " << getAge() << endl;
    cout << "Gender: " << gender << endl;
    cout << "Name: " << name << endl;
    cout << "Address: " << address << endl;
    cout << "ObjectCount: " << objectCount << endl;
    cout << "--------------------"<<endl;
}

string Student::toString() {
    string s;
    s += "-------PRINTING------\n";
    s += "Student Data\n";
    s += "ID: " + to_string(id) + "\n";
    s += "Birth Year: " + to_string(yearOfBirth) + "\n";
    s += "Age: " + to_string(getAge()) + "\n";
    s += "Gender: " + gender + "\n";
    s += "Name: " + name + "\n";
    s += "Address: " + address + "\n";
    s += "ObjectCount: " + to_string(objectCount) + "\n";
    s += "--------------------\n";
    return s;
}
