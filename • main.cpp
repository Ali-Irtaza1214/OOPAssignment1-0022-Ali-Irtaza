int main() {
    // Object 1: through default constructor
    Student s1;
    s1.showData();
    s1.calculateGrade();

    // Object 2: through parameterized constructor
    Student s2("Ali", 20, 101, 3.8);
    s2.showData();
    s2.calculateGrade();

    // Object 3: through setters
    Student s3;
    s3.setName("Sara");
    s3.setAge(21);
    s3.setRollNo(102);
    s3.setGPA(2.9);
    s3.showData();
    s3.calculateGrade();

    cout << "\nProgram ending... destructors will now be called automatically.\n";
    return 0;
}
