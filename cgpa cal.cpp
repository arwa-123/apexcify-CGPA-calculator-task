#include <iostream>
using namespace std;

class CGPA {
private:
    string name;
    int id;
    int courses;
    char grade[20];
    int credit[20];
    double point[20];

public:
    void input() {
        cout << "=============================\n";
        cout << "       CGPA CALCULATOR       \n";
        cout << "=============================\n\n";

        cout << "Enter Student Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Student ID: ";
        cin >> id;

        cout << "\nEnter number of courses: ";
        cin >> courses;

        for (int i = 0; i < courses; i++) {
            cout << "\nCourse " << i + 1 << ":\n";
            cout << "Grade (A/B/C/D/F): ";
            cin >> grade[i];
            cout << "Credit Hours: ";
            cin >> credit[i];

            // Convert grade to points
            switch (toupper(grade[i])) {
                case 'A': point[i] = 4.0; break;
                case 'B': point[i] = 3.0; break;
                case 'C': point[i] = 2.0; break;
                case 'D': point[i] = 1.0; break;
                default: point[i] = 0.0; break;
            }
        }
    }

    void calculate() {
        double totalCredits = 0, totalPoints = 0;

        cout << "\n===================================\n";
        cout << " Student Name: " << name << "\n";
        cout << " Student ID  : " << id << "\n";
        cout << "===================================\n";
        cout << "Course\tGrade\tCredit\tPoints\n";
        cout << "-----------------------------------\n";

        for (int i = 0; i < courses; i++) {
            cout << i + 1 << "\t  " << grade[i]
                 << "\t   " << credit[i]
                 << "\t  " << point[i] << endl;
            totalCredits += credit[i];
            totalPoints += point[i] * credit[i];
        }

        double cgpa = totalPoints / totalCredits;

        cout << "-----------------------------------\n";
        cout.setf(ios::fixed);
        cout.precision(2);
        cout << "Total Credits: " << totalCredits << endl;
        cout << "Final CGPA   : " << cgpa << endl;
        cout << "-----------------------------------\n";

        if (cgpa >= 3.5) cout << "?? Excellent Performance!\n";
        else if (cgpa >= 3.0) cout << "?? Good Job!\n";
        else if (cgpa >= 2.0) cout << "?? Can Improve!\n";
        else cout << "?? Work Hard Next Time!\n";
    }
};

int main() {
    CGPA student;
    student.input();
    student.calculate();
    return 0;
}

