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

int N,K;
int arr[100001], sum[100001];

int main() {
    //freopen("input.txt", "r", stdin);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    cin>>N>>K;
    for(int i=0;i<N;i++) cin>>arr[i];

    sum[0]=arr[0];
    for(int i=1;i<N;i++) sum[i]=sum[i-1]+arr[i];

    int ans=INT_MIN;
    for(int i=0;i<=N-K;i++){
        int s=i;
        int e=s+K-1;

        ans=max(ans, sum[e]-sum[s-1]);
        
    }

    cout<<ans<<endl;


    
    return 0;
}