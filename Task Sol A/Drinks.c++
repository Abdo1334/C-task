#include <iostream>
using namespace std;
int main()
{
int number_of_drinks; 
cout <<"enter number of drinks ";
cin >> number_of_drinks;
if(number_of_drinks < 1 || number_of_drinks > 100) {
        cout << "must be between 1 and 100 ";
    return 1;
}
else {
cout << number_of_drinks << endl;
} 
float sum = 0;
cout << "enter volume percent of orange juice in each drink" << endl;
for(int i = 0; i < number_of_drinks; i++) {
int vol_percent;
 
cin >> vol_percent;

if (vol_percent < 0 || vol_percent > 100) {
    cout << "volume percent must be between 0 and 100 ";
    return 1;
} 
    

sum += vol_percent;
}
cout << "orange juice volume percent in cocktail: " << sum / number_of_drinks << "%" << endl;
return 0;
}
