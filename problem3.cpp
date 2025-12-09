
/*Write a program that accepts a student's marks (0–100) for three subjects.
If any mark is negative or greater than 100, throw an exception with the message:
"Invalid mark entered: mark"
Handle this exception to ensure only valid marks are accepted.

*/
#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int m1, m2, m3;

    try {
        cin >> m1 >> m2 >> m3;

        if (m1 < 0 || m1 > 100) throw invalid_argument("Invalid mark entered: " + to_string(m1));
        if (m2 < 0 || m2 > 100) throw invalid_argument("Invalid mark entered: " + to_string(m2));
        if (m3 < 0 || m3 > 100) throw invalid_argument("Invalid mark entered: " + to_string(m3));

        cout << "All marks accepted successfully";
    }
    catch (invalid_argument &e) {
        cout << e.what();
    }

    return 0;
}
