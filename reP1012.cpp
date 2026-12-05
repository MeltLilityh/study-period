#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

bool cmp(const string &a, const string &b){
    if(a+b > b+a){
        return true;
    }
    return false;
}
int main(){
    int n;
    cin >> n;
    vector<string>a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end(),cmp);
    string ans;
    for(int i = 0; i < n; i++){
        ans += a[i];
    }
    cout << ans << endl;
    return 0; 
}