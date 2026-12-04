class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        stack<char> input ;
        for(int i = 0 ; i < n; i++){
            if(input.empty()){ input.push(s[i]); }
            else if(input.top()=='(' && s[i]==')'){
                input.pop();
            }else if(input.top()=='[' && s[i]==']'){
                input.pop();
            }else if(input.top()=='{' && s[i]=='}'){
                input.pop();
            }else{
                input.push(s[i]);
            }
        }
        return input.empty() ;
    }
};