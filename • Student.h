#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    // Here Encapsulation is used to hide data within the class.
    // It provides controlled access through public methods, ensuring data safety and integrity.
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    // A constructor initializes class objects automatically when created.
    // Here a default constructor is used which initializes the default data.
    Student();

    // Constructor overloading defines multiple constructors with different parameters.
    // It allows flexible object creation based on available information.
    // Here a parameterized construrctor is also used which takes data through parameters.
    Student(string n, int a, int r, float g);

    // Here a destructor is used which executes automatically when an object is destroyed.
    // It releases resources or displays cleanup messages before program termination.
    ~Student();

    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(float g);

    string getName();
    int getAge();
    int getRollNo();
    float getGPA();

    // Abstraction shows essential features and hides complex details. 
    // It allows interaction with object functions without understanding internal implementation.
    void showData();
    void calculateGrade();
};