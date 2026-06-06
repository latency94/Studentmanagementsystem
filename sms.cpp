#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct stStudent
{
    string name;
    int id;
    float grade;
};

void ShowMenu()
{
    cout << "=== Student  Management System === \n";
    cout << "1. Add Student\n";
    cout << "2. Edit Student\n";
    cout << "3. Delete Student\n";
    cout << "4. Search Student\n";
    cout << "5. Display Student\n";
    cout << "6. Exit\n";
    cout << "Choose any option: ";
}

void addStudent(vector<stStudent> &students)
{

    stStudent newStudent;
    cout << "Enter student name: ";
    getline(cin >> ws, newStudent.name);

    cout << "Enter student ID: ";
    cin >> newStudent.id;

    cout << "Enter Student Grade: ";
    cin >> newStudent.grade;

    students.push_back(newStudent);

    cout << "Student added succssfully.\n";
}

int FindStudentBYId(const vector<stStudent> &stStudent, int id)
{
    for (size_t i = 0; i < stStudent.size(); ++i)
    {
        if (stStudent[i].id == id)
        {
            return i;
        }
    }
    return -1;
}

void editStudent(vector<stStudent> &stStudent)
{

    int id;
    cout << "Enter the ID of the student to edit: ";
    cin >> id;

    int index = FindStudentBYId(stStudent, id);
    if (index != -1)
    {
        cout << "Editing student " << stStudent[index].name << endl;
        cout << "Enter new name: ";
        cin.ignore();
        getline(cin, stStudent[index].name);
        cout << "Enter new grade: ";
        cin >> stStudent[index].grade;

        cout << "Student update successfully!" << endl;
    }
    else
    {
        cout << "Student not found." << endl;
    }
}

void displayStudents(const vector<stStudent> &stStudent)
{
    if (stStudent.empty())
    {
        cout << "No student found.\n";
        return;
    }

    cout << "\n================ STUDENT DATABASE ================\n\n";

    cout << left
         << setw(10) << "ID"
         << setw(25) << "NAME"
         << setw(10) << "GRADE"
         << endl;

    cout << string(45, '-') << endl;

    for (const auto &student : stStudent)
    {
        cout << left
             << setw(10) << student.id
             << setw(25) << student.name
             << setw(10) << student.grade
             << endl;
    }

    cout << string(45, '-') << endl;
    cout << "Total Students: " << stStudent.size() << endl;
}

void deleteStudent(vector<stStudent> &stStudent){
    int id;
    cout << "Enter studnet ID to search: ";
    cin >> id;

    int index = FindStudentBYId(stStudent,id);
        if(index != 1){
            cout<<"Student Found! \n";
            cout<<"Name: "<< stStudent[index].name << endl;
            cout<<"ID: "<<stStudent[index].id<<endl;
            cout<<"Grade: "<<stStudent[index].grade<<endl;
        }
        else{
            cout<<"...Student Not Found....\n";
        }
    }



 
int main()
{

    vector<stStudent> students;
    int choice;

    do
    {
        ShowMenu();
        cin >> choice;

        cout << "Choice = " << choice << endl;

        switch (choice)
        {
        case 1:
            addStudent(students);
            cout << "Student count = " << students.size() << endl;
            break;
        case 2:
            editStudent(students);
            break;
        case 3:
            deleteStudent(students);
            break;
        case 4:
            // FindStudentBYId(students);
            break;
        case 5:
            cout << "Display called. Size = " << students.size() << endl;

            displayStudents(students);
            break;
        case 6:
            cout << " Exiting Program........\n";
            break;

        default:
            cout << " Invalid choice!\n";
        }
    } while (choice != 6);
    {
        return 0;
    }
}