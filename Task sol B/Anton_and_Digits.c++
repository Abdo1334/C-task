#include <iostream>
using namespace std;
int main(){
int k2, k3, k5, k6;
cout << "enter the values for k2, k3, k5, and k6: ";
    cin >> k2 >> k3 >> k5 >> k6;
    int number256 = min(k2, min(k5, k6));
    k2 -= number256;
    k5 -= number256;
    k6 -= number256;
    int number32 = min(k2,k3);
    int total = number256*256 + number32*32;
    cout << total << "\n";
    return 0;



}