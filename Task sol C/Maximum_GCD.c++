#include <iostream>
using namespace std;
int main(){
int t;
cout << "Enter number of test cases: ";
cin >> t;
if (t < 1 || t > 100) {
    cout << "Invalid number of test cases" << endl;
    return 1;
}
cout << "Enter the end range  ";
while (t--){
int n;
cin >> n;
cout << n / 2 << endl; // n/2 is the biggist gcd of any 2 numbers 
}
return 0;
}