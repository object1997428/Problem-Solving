#include <iostream>
#include <algorithm>
#include <climits>
#include <cassert>
#include <cmath>
#include <string>
#include <string.h>
#include <vector>
using namespace std;
#define endl '\n'

int N,M;
int arr[100001], sum[100001];

int main() {
    //freopen("input.txt", "r", stdin);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    cin>>N>>M;
    for(int i=1;i<=N;i++){
        cin>>arr[i];
    }

    
    for(int i=1;i<=N;i++) sum[i]=sum[i-1]+arr[i];
    
    for(int i=0;i<M;i++){
        int s,e; cin>>s>>e;
        cout<<sum[e]-sum[s-1]<<endl;
    }

    
    return 0;
}