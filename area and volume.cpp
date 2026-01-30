#include <iostream>
using namespace std;

int main() {
    int choice;
    float a, b, r, h;

    cout << "1. Square\n";
    cout << "2. Rectangle\n";
    cout << "3. Circle\n";
    cout << "4. Triangle\n";
    cout << "5. Cube\n";
    cout << "6. Cuboid\n";
    cout << "7. Sphere\n";

    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Enter side: ";
            cin >> a;
            cout << "Area = " << a * a;
            break;

        case 2:
            cout << "Enter length and breadth: ";
            cin >> a >> b;
            cout << "Area = " << a * b;
            break;

        case 3:
            cout << "Enter radius: ";
            cin >> r;
            cout << "Area = " << 3.14 * r * r;
            break;

        case 4:
            cout << "Enter base and height: ";
            cin >> a >> h;
            cout << "Area = " << 0.5 * a * h;
            break;

        case 5:
            cout << "Enter side: ";
            cin >> a;
            cout << "Area = " << 6 * a * a << endl;
            cout << "Volume = " << a * a * a;
            break;

        case 6:
            cout << "Enter length, breadth, height: ";
            cin >> a >> b >> h;
            cout << "Area = " << 2 * (a*b + b*h + a*h) << endl;
            cout << "Volume = " << a * b * h;
            break;

        case 7:
            cout << "Enter radius: ";
            cin >> r;
            cout << "Surface Area = " << 4 * 3.14 * r * r << endl;
            cout << "Volume = " << (4.0/3) * 3.14 * r * r * r;
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
