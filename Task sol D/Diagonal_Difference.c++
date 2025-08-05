#include <iostream>
#include <vector>
using namespace std;

 int diagonaldifference(vector<vector<int>>arr){
int n = arr.size();
int primary_sum = 0;
int secondary_sum = 0;
for(int i =0; i < n; i++){
    primary_sum += arr[i][i];
    secondary_sum += arr[i][n-i-1];
}
int difference = primary_sum - secondary_sum;
if (difference < 0) {
    difference = -difference;
}
return difference;
 }
 
int main(){
    int n;
    cout << "enter the size of the sqare matrix ";
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(n));
    cout << "enter the elements of the matrix " << endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    int diagonal_difference = diagonaldifference(arr);
    cout << "The diagonal difference is " << diagonal_difference << endl;
    return 0;


}
 



    



