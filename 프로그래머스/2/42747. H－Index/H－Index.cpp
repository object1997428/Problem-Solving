#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

int solution(vector<int> citations) {
    
    sort(citations.begin(),citations.end(),greater<>());
    // for(int x:citations) cout<<x<<endl;
    
    int ans=0;
    for(int i=0;i<citations.size();i++){
        if(i+1<=citations[i]){
            ans=max(ans,i+1);
        }
        else break;
    }
    
    
    int answer = ans;
    return answer;
}