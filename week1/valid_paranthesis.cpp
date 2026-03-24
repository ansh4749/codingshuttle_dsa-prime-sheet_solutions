#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        bool isvalid(string s){

            stack<int> q;

            for(char c : s){

                if(q.empty()) q.push(c);
                else if((c == ')' && q.top() == '(') or (c == ']' && q.top() == '[') or (c == '}' && q.top() == '{')) q.pop();
                else q.push(c);
              }

             return q.empty();
        }
};

    
