#include <iostream>
#include <vector>
using namespace std;

void countAppleAndOranges(int s, int t, int a, int b, vector<int> apples, vector <int>oranges){
    int apple_count = 0;
    int orange_count = 0;
    for (int i = 0; i < apples.size(); ++i){
        int landing_position_apples = a + apples[i];
        if (landing_position_apples >= s && landing_position_apples <= t){
            apple_count++;
        }
    }
    for (int i = 0; i < oranges.size(); ++i){
        int landing_position_oranges = b + oranges[i];
        if (landing_position_oranges >= s && landing_position_oranges <= t){
            orange_count++;
        }
    }
    cout << "apples inside the house region " <<apple_count << endl;
    cout << "oranges inside the house region " << orange_count << endl;
}
int main(){
int s, t, a, b, m, n;
cout << "enter the starting and ending positions of the house ";
cin >> s >> t;
cout << "enter the position of the apple tree and orange tree ";
cin >> a >> b;
cout << "enter the number of apples and oranges ";
cin >> m >> n;
vector<int> apples(m);
vector<int> oranges(n);
cout << "enter the distances of each of the apples ";
for (int i = 0; i < m; i++){
    cin >> apples[i];
}
    cout << "enter the distances of each of the oranges ";
    for (int i =0; i < n; i++){
        cin >> oranges[i];
    }
countAppleAndOranges(s, t, a, b, apples, oranges);
return 0;


}

