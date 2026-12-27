#include <iostream> 
using namespace std;

int main() {
    int Number, sum;
    cout << "Enter Number: ";
    cin >> Number;
    sum = (Number / 10000) + ((Number / 1000) % 10) + ((Number / 100) % 10) + ((Number / 10) % 10) + (Number % 10);
    cout << "sum is: " << sum;
    return 0;
}