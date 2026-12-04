#include <iostream>
using namespace std;

int main() {
    int a[5];
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }

    int minT = a[0];
    int neg = 0;

    for (int i = 0; i < 5; i++) {
        if (a[i] < minT) minT = a[i];
        if (a[i] < 0) neg++;
    }

    cout << minT << " " << neg << endl;
    return 0;
}
