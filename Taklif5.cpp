#include <iostream> 
using namespace std;

int main() {
    int Secend, a, b, c;
    cout << "Enter Secend: ";
    cin >> Secend;
    a = Secend / 3600;
    b = (Secend % 3600) / 60;
    c = Secend % 60;
    cout << "Time is: " << a << ":" << b << ":" << c;
    return 0;
}
    
