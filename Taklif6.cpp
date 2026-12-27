#include <iostream> 
using namespace std;

int main() {
    int Number, a, b, sum, Maghloob;
    cout << "Enter Number: ";
    cin >> Number;
    a = Number / 10;
    b = Number % 10;
    sum = a + b;
    Maghloob = b * 10 + a;
    cout << "sum is: " << sum;
    cout << "\nMaghloob is: " << Maghloob;
    return 0;
}