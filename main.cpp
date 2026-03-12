#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Student {
    string fullName;
    int course;
    string group;
    int grades[4];
    double average;
};

int main() {

    int n;
    cout << "Введіть кількість студентів: ";
    cin >> n;
    cin.ignore(1000, '\n');

    vector<Student> students(n);

    for (int i = 0; i < n; i++) {

        cout << "\nСтудент #" << i + 1 << endl;

        cout << "Прізвище та ім'я: ";
        getline(cin, students[i].fullName);

        cout << "Курс: ";
        cin >> students[i].course;

        cout << "Група: ";
        cin >> students[i].group;

        double sum = 0;

        cout << "Введіть 4 оцінки:\n";
        for (int j = 0; j < 4; j++) {
            cin >> students[i].grades[j];
            sum += students[i].grades[j];
        }

        students[i].average = sum / 4.0;
        cin.ignore(1000, '\n');
    }

    cout << "\n--- Студенти з середнім балом > 75 ---\n";

    bool found = false;

    for (const auto& s : students) {
        if (s.average > 75) {
            cout << s.fullName
                 << " | Середній бал: "
                 << fixed << setprecision(2)
                 << s.average << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Таких студентів немає." << endl;

    return 0;
}