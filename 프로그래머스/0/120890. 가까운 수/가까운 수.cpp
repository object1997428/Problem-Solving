#include <string>
#include <vector>
#include <climits>
using namespace std;

int solution(vector<int> array, int n) {
    
    int minGap=INT_MAX; int ret=INT_MAX;
    for(int x:array){
        if(abs(n-x)<minGap){
            minGap=min(minGap, abs(n-x));
            ret=x;
        }
        else if(abs(n-x)==minGap){
            ret=min(ret,x);
        }
    }
    
    
    int answer = ret;
    return answer;
}