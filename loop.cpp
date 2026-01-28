#include <iostream>
using namespace std;

int main() {
    int n = 100;
    int operations = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                operations++;
            }
        }
    }

    cout << "Operations = " << operations << endl;
    return 0;
}
