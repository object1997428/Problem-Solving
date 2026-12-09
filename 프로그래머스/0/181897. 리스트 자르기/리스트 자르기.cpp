#include <string>
#include <vector>

using namespace std;

vector<int> solution(int n, vector<int> slicer, vector<int> num_list) {
    int a=slicer[0], b=slicer[1],c=slicer[2];
    if(n==1){
        vector<int> sub(num_list.begin(),num_list.begin()+b+1);
        return sub;
    }
    if(n==2) {
        vector<int> sub(num_list.begin()+a,num_list.end());
        return sub;
    }
    if(n==3) {
        vector<int> sub(num_list.begin()+a,num_list.begin()+b+1);
        return sub;
    }
    else{
        vector<int> sub;
        for(int i=a;i<=b;i+=c){
            sub.push_back(num_list[i]);
        }
        return sub;
    }
    
    
    vector<int> answer;
    return answer;
}