#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double R, x, y1, y2;

    cout << " R: ";
    cin >> R;
    cout << " x: ";
    cin >> x;

    if (x >= -R && x < 0) {
        y1 = sqrt(R * R - x * x);
    }
    if (x >= 0 && x < 3) {
        y1 = R;
    }
    if (x >= 3 && x < 6) {
        y1 = R - (x - 3);
    }
    if (x >= 6 && x < 9) {
        y1 = (R - 3) + (x - 6);
    }
    if (x >= 9) {
        y1 = R;
    }

    cout << "\n y1 = " << y1 << endl;

    if (x >= -R && x < 0) {
        y2 = sqrt(R * R - x * x);
    }
    else if (x >= 0 && x < 3) {
        y2 = R;
    }
    else if (x >= 3 && x < 6) {
        y2 = R - (x - 3);
    }
    else if (x >= 6 && x < 9) {
        y2 = (R - 3) + (x - 6);
    }
    else {
        y2 = R;
    }

    cout << endl;
    cout << " y2 = " << y2 << endl;

    cin.get();
    return 0;
}