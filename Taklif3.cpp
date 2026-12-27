#include <iostream> 
using namespace std;

int main() {
    const double SMSFAn = 89, SMSENn = 222, CallTimen = 9.98, DataGBn = 2500;
    double SMSFA, SMSEN, CallTime, DataGB, a, b, c, d, TotalCost;
    cout << "Enter SMS-FA num: ";
    cin >> SMSFA;
    cout << "Enter SMS-EN num: ";
    cin >> SMSEN;
    cout << "Enter CallTime: ";
    cin >> CallTime;
    cout << "Enter Data-GB: ";
    cin >> DataGB;
    a = SMSFA * SMSFAn;
    b = SMSEN * SMSENn;
    c = CallTime * CallTimen;
    d = DataGB * DataGBn;
    TotalCost = (a + b + c + d)+((a + b + c + d) * 0.06);
    cout << "Total-Cost is: " << TotalCost;
    return 0;
}
