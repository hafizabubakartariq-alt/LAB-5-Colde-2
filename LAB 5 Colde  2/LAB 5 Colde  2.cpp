#include <iostream>
using namespace std;

void swapByValue(int a, int b) { int t = a; a = b; b = t; }
void swapByRef(int& a, int& b) { int t = a; a = b; b = t; }

int main() {
    int x = 3, y = 7;
    swapByValue(x, y);
    cout << x << " " << y << endl;
    swapByRef(x, y);
    cout << x << " " << y << endl;
}
