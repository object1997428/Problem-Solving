#include <string>
#include <vector>

using namespace std;

int solution(string my_string) {
    
    string curNum="";
    int ans=0;
    for(char c:my_string){
        if(c>='0'&&c<='9'){
            curNum+=c;
        }
        else if(curNum!=""){
            int num=stoi(curNum);
            ans+=num;
            curNum="";
        }
    }
    
    if(curNum!=""){
            int num=stoi(curNum);
            ans+=num;
            curNum="";
        }
    
    int answer = ans;
    return answer;
}