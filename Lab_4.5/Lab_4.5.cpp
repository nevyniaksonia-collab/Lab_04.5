#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

int main() {
    double R, x, y;
    double absX, absY;
    srand((unsigned)time(NULL));

    cout << "Enter R = ";
    cin >> R;

    cout << "Method 1: manual coordinates input (10 shots)" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if (x < 0) absX = -x; else absX = x;
        if (y < 0) absY = -y; else absY = y;

        if ((x * x + y * y <= R * R) && (absY <= absX) && (x * y >= 0.0))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << "\nMethod 2: random coordinates in [-R, R] (10 shots)" << endl;
    cout << fixed << setprecision(4);

    for (int i = 0; i < 10; i++) {
        x = -R + 2.0 * R * rand() / RAND_MAX;
        y = -R + 2.0 * R * rand() / RAND_MAX;

        if (x < 0) absX = -x; else absX = x;
        if (y < 0) absY = -y; else absY = y;

        if ((x * x + y * y <= R * R) && (absY <= absX) && (x * y >= 0.0))
            cout << setw(8) << x << setw(8) << y << " yes" << endl;
        else
            cout << setw(8) << x << setw(8) << y << " no" << endl;
    }

    return 0;
}


