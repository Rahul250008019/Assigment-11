#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    char gender;
    string branch;
};

int main() {
    // Create initial array of 100 students
    Student* students = new Student[100];
    int currentSize = 100;
   
    // Input student data
    int count = 0;
    char continue_input;
   
    cout << "Enter student details (max " << currentSize << " students)\n";
    do {
        cout << "\nStudent " << count + 1 << ":\n";
        cout << "Name: ";
        cin >> students[count].name;
        cout << "Age: ";
        cin >> students[count].age;
        cout << "Gender (M/F): ";
        cin >> students[count].gender;
        cout << "Branch: ";
        cin >> students[count].branch;
       
        count++;
       
        if(count < currentSize) {
            cout << "\nAdd another student? (y/n): ";
            cin >> continue_input;
        }
    } while(count < currentSize && continue_input == 'y');
   
    // Resize array to 200
    Student* newStudents = new Student[200];
   
    // Copy existing data
    for(int i = 0; i < count; i++) {
        newStudents[i] = students[i];
    }
   
    // Delete old array
    delete[] students;
   
    // Point to new array
    students = newStudents;
    currentSize = 200;
   
    cout << "\nArray resized to " << currentSize << " elements.\n";
    cout << "Continue entering student details:\n";
   
    // Continue input for expanded array
    do {
        cout << "\nStudent " << count + 1 << ":\n";
        cout << "Name: ";
        cin >> students[count].name;
        cout << "Age: ";
        cin >> students[count].age;
        cout << "Gender (M/F): ";
        cin >> students[count].gender;
        cout << "Branch: ";
        cin >> students[count].branch;
       
        count++;
       
        if(count < currentSize) {
            cout << "\nAdd another student? (y/n): ";
            cin >> continue_input;
        }
    } while(count < currentSize && continue_input == 'y');
   
    // Display all students
    cout << "\nStudent Records:\n";
    for(int i = 0; i < count; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Gender: " << students[i].gender << endl;
        cout << "Branch: " << students[i].branch << endl;
    }
   
    // Clean up memory
    delete[] students;
   
    return 0;
}
	
