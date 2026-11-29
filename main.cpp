#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int square(int a) {
    return a * a;
}

int main() {
    int x = add(2, 3);
    cout << x << endl;
    return 0;

}