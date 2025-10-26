// Default constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
}
// Parameterized constructor
Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
}
// Destructor
Student::~Student() {
    cout << "Destructor called for student: " << name << endl;
}
// Setters
void Student::setName(string n) {
    name = n;
}
void Student::setAge(int a) {
    age = a;
}
void Student::setRollNo(int r) {
    rollNo = r;
}
void Student::setGPA(float g) {
    gpa = g;
}

// Getters
string Student::getName() {
    return name;
}
int Student::getAge() {
    return age;
}
int Student::getRollNo() {
    return rollNo;
}
float Student::getGPA() {
    return gpa;
}

// Display student information
void Student::showData() {
    cout << "Name: " << name << " | Age: " << age << " | Roll No: " << rollNo << " | GPA: " << gpa << endl;
}

// Calculate and display grade based on GPA
void Student::calculateGrade() {
    char grade;
    if (gpa >= 3.7)
        grade = 'A';
    else if (gpa >= 3.0)
        grade = 'B';
    else if (gpa >= 2.0)
        grade = 'C';
    else
        grade = 'F';

    cout << "Grade for " << name << ": " << grade << endl;
}