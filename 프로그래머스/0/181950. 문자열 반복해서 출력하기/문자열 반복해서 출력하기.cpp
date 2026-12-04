#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
#define endl '\n'

int main(void) {
    string str;
    int n;
    cin >> str >> n;
    
    string ans;
    for(int i=0;i<n;i++) ans+=str;
    cout<<ans<<endl;
    
    return 0;
}