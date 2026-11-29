#include <string>
#include <vector>
#include <string.h>
#include <iostream>
using namespace std;

vector<string> solution(vector<string> str_list) {
    int isLfirst=-1;
    vector<string> answer;
    for(auto c:str_list){
        if(isLfirst==-1){
            if(c=="l") return answer;
            else if(c=="r"){
                isLfirst=0;
                answer.clear(); continue;
            }
        }
        
        answer.push_back(c);
    }
    
    
    if(isLfirst==-1) answer.clear();
    return answer;
}