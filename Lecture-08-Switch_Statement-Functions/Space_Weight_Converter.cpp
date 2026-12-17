#include <iostream>

using namespace std;
double onMercury(double earthWeight) {
    return earthWeight * 0.38;
}

double onVenus(double earthWeight) {
    return earthWeight * 0.91;
}

double onMars(double earthWeight) {
    return earthWeight * 0.38;
}

double onJupiter(double earthWeight) {
    return earthWeight * 2.34;
}

double onSaturn(double earthWeight) {
    return earthWeight * 1.06;
}

int main() {
    double weight;
    int choice;

    cout << "Enter your weight on Earth (kg or lbs): ";
    cin >> weight;

    cout << "\nChoose a destination planet:\n";
    cout << "1. Mercury\n";
    cout << "2. Venus\n";
    cout << "3. Mars\n";
    cout << "4. Jupiter\n";
    cout << "5. Saturn\n";
    cout << "Enter your choice (1-5): ";
    cin >> choice;

    cout << "\n";

    switch (choice) {
        case 1:
            cout << "Your weight on Mercury would be: " << onMercury(weight) << endl;
            break;
        case 2:
            cout << "Your weight on Venus would be: " << onVenus(weight) << endl;
            break;
        case 3:
            cout << "Your weight on Mars would be: " << onMars(weight) << endl;
            break;
        case 4:
            cout << "Your weight on Jupiter would be: " << onJupiter(weight) << endl;
            break;
        case 5:
            cout << "Your weight on Saturn would be: " << onSaturn(weight) << endl;
            break;
        default:
            cout << "Invalid choice! Please select a number between 1 and 5." << endl;
    }

    return 0;
}