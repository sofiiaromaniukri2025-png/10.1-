#include <iostream>
#include <string>
#include <iomanip>
#include <windows.h>
using namespace std;

// Перелік спеціальностей
enum Speciality { ComputerScience, Informatics, MathEconomics, PhysicsInformatics, LaborEducation };

// Структура студента для рівня А
struct StudentA {
    string surname;
    int course;
    Speciality speciality;
    float physics;
    float math;
    float informatics;
};

// Введення спеціальності
Speciality inputSpecialityA(int choice) {
    switch (choice) {
    case 1: return ComputerScience;
    case 2: return Informatics;
    case 3: return MathEconomics;
    case 4: return PhysicsInformatics;
    case 5: return LaborEducation;
    default: return ComputerScience;
    }
}

// Введення даних студента
void inputStudentA(StudentA& s) {
    int choice;
    cout << "Прізвище студента: ";
    cin >> s.surname;
    cout << "Курс: ";
    cin >> s.course;
    cout << "Оберіть спеціальність (1-Комп'ютерні науки, 2-Інформатика, 3-Математика та економіка, 4-Фізика та інформатика, 5-Трудове навчання): ";
    cin >> choice;
    s.speciality = inputSpecialityA(choice);

    cout << "Оцінка з фізики: ";
    cin >> s.physics;
    cout << "Оцінка з математики: ";
    cin >> s.math;
    cout << "Оцінка з інформатики: ";
    cin >> s.informatics;
}

// Вивід таблиці студентів
void printTableA(StudentA* students, int n) {
    cout << "\nТаблиця студентів (Рівень А):\n";
    cout << setw(5) << "№"
        << setw(15) << "Прізвище"
        << setw(6) << "Курс"
        << setw(25) << "Спеціальність"
        << setw(8) << "Фізика"
        << setw(8) << "Матем."
        << setw(10) << "Інформ." << endl;
    cout << string(77, '-') << endl;

    for (int i = 0; i < n; i++) {
        string spec;
        switch (students[i].speciality) {
        case ComputerScience: spec = "Комп'ютерні науки"; break;
        case Informatics: spec = "Інформатика"; break;
        case MathEconomics: spec = "Математика та економіка"; break;
        case PhysicsInformatics: spec = "Фізика та інформатика"; break;
        case LaborEducation: spec = "Трудове навчання"; break;
        }

        cout << setw(5) << i + 1
            << setw(15) << students[i].surname
            << setw(6) << students[i].course
            << setw(25) << spec
            << setw(8) << fixed << setprecision(1) << students[i].physics
            << setw(8) << students[i].math
            << setw(10) << students[i].informatics << endl;
    }
}

// Студенти на відмінно
void printExcellentA(StudentA* students, int n) {
    bool found = false;
    cout << "\nСтуденти на відмінно (Рівень А):\n";
    for (int i = 0; i < n; i++) {
        if (students[i].physics == 5 && students[i].math == 5 && students[i].informatics == 5) {
            cout << students[i].surname << endl;
            found = true;
        }
    }
    if (!found) cout << "Немає студентів на відмінно\n";
}

// Відсоток студентів зі середнім >4.5
float percentageAbove45A(StudentA* students, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        float avg = (students[i].physics + students[i].math + students[i].informatics) / 3.0;
        if (avg > 4.5) count++;
    }
    return (count * 100.0) / n;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введіть кількість студентів (Рівень А): ";
    cin >> n;
    StudentA* students = new StudentA[n];

    for (int i = 0; i < n; i++) inputStudentA(students[i]);

    printTableA(students, n);
    printExcellentA(students, n);

    cout << "\nПроцент студентів зі середнім балом >4.5: " << fixed << setprecision(1) << percentageAbove45A(students, n) << "%\n";

    delete[] students;
    return 0;
}
