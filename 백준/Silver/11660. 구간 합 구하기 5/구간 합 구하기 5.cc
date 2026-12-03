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
int arr[1025][1025], sum[1025][1025];

int main() {
    //freopen("input.txt", "r", stdin);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    cin>>N>>K;
    for(int i=0;i<N;i++) for(int j=0;j<N;j++) cin>>arr[i][j];

    for(int i=0;i<N;i++)for(int j=0;j<N;j++){
        sum[i][j]=arr[i][j];
        if(i-1>=0) sum[i][j]+=sum[i-1][j];
        if(j-1>=0) sum[i][j]+=sum[i][j-1];
        if(i-1>=0&&j-1>=0) sum[i][j]-=sum[i-1][j-1];
    }

    for(int i=0;i<K;i++){
        int y1,x1,y2,x2; cin>>y1>>x1>>y2>>x2;
        y1--; x1--; y2--; x2--;

        int val=sum[y2][x2];
        if(y1-1>=0) val-=sum[y1-1][x2];
        if(x1-1>=0) val-=sum[y2][x1-1];
        if(y1-1>=0&&x1-1>=0) val+=sum[y1-1][x1-1];
        cout<<val<<endl;
    }


    
    return 0;
}