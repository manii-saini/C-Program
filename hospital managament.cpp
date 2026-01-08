#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Patient {
public:
    string name, disease;
    int age, id;

    void registerPatient() {
        cout << "Enter Patient ID: "; cin >> id;
        cout << "Enter Name: "; cin >> name;
        cout << "Enter Age: "; cin >> age;
        cout << "Enter Disease: "; cin >> disease;
        saveToFile();
    }

    void saveToFile() {
        ofstream file("patients.txt", ios::app);
        file << id << " " << name << " " << age << " " << disease << "\n";
        file.close();
    }

    void displayPatients() {
        ifstream file("patients.txt");
        int pid, page;
        string pname, pdisease;
        cout << "\n--- Patient Records ---\n";
        while (file >> pid >> pname >> page >> pdisease) {
            cout << "ID: " << pid << " Name: " << pname << " Age: " << page << " Disease: " << pdisease << "\n";
        }
        file.close();
    }
};

int main() {
    Patient p;
    int choice;
    do {
        cout << "\nHospital Management System\n";
        cout << "1. Register Patient\n2. Display Patients\n3. Exit\nChoose an option: ";
        cin >> choice;
        switch (choice) {
            case 1: p.registerPatient(); break;
            case 2: p.displayPatients(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 3);
    return 0;
}

