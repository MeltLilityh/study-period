#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

bool ok(int a,int b,int c){
    vector<int> v(10);
    vector<int> num={a,b,c};
    for(int i=0;i<3;++i){
        int t=num[i];
        while(t>0){
            v[t%10]++;
            t/=10;
        }
    }

    if(v[0]!=0)return false;
    for(int x=1;x<=9;++x){
        if(v[x]!=1)   return false;
    }
    return true;
}

int main(){
    for(int x=123;x<=329;++x){
        int y=2*x;
        int z=3*x;
        if(ok(x,y,z)){
            cout <<x <<" "<< y <<" "<< z <<endl;
        }

    }
    return 0; 
}