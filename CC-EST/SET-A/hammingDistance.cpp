#include <iostream>
using namespace std;

int hammingDistance(int x, int y) {
    int result = 0;
    int num = x ^ y;

    while (num) {
        result += num % 2;
        num >>= 1;
    }
    return result;
}

int main() {
    int x, y;
    cin >> x >> y;

    cout << hammingDistance(x, y);
    return 0;
}
