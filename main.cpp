#include <iostream>
using namespace std;

int sum_two(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int square(int a) {
    return a * a;
}

int sub(int a, int b) {
    return a - b;
}

int main() {
    int x = adsum_two(2, 3);
    int y = multiply(2, 3);
    cout << y << endl;
    cout << x << endl;
    return 0;

}
