#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    int age;
    int yearOfBirth;
    string gender;
    string name;
    string address;
    static int objectCount;

    int calculateAge();

public:
    // Constructors
    Student();
    Student(int i, int y, string g, string n);
    Student(int i, int y, string g, string n, string a);

    // Setters
    void setID(int a);
    void setBirthYear(int a);
    void setGender(string a);
    void setName(string a);
    void setAddress(string a);

    // Getters
    int getID();
    int getBirthYear();
    int getAge();
    string getGender();
    string getName();
    string getAddress();
    static int getObjectCount();

    // Methods
    void print();
    string toString();
};

#endif
