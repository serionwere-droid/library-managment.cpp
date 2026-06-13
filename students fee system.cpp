#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string StudentName;
    string AdmissionNumber;
    float FeeBalance;

    void inputStudent() {
        cout << "Enter Student Name: ";
        getline(cin, StudentName);

        cout << "Enter Admission Number: ";
        getline(cin, AdmissionNumber);

        cout << "Enter Fee Balance: ";
        cin >> FeeBalance;
    }

    void makePayment() {
        float AmountPaid;

        cout << "Enter Amount Paid: ";
        cin >> AmountPaid;

        FeeBalance = FeeBalance - AmountPaid;

        if (FeeBalance < 0) {
            FeeBalance = 0;
        }
    }

    void displayStatus() {
        cout << "\n----- Student Fee Status -----\n";
        cout << "Student Name: " << StudentName << endl;
        cout << "Admission Number: " << AdmissionNumber << endl;
        cout << "Remaining Fee Balance: " << FeeBalance << endl;
    }
};

int main() {
    Student student;

    student.inputStudent();
    student.makePayment();
    student.displayStatus();

    return 0;
}