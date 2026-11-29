class Solution {
public:
    string removeOuterParentheses(string s) {
        string result="";
        string temp="";
        int count=0;
        for(int i=0;i<s.size();i++){
            temp+=s[i];
            if(s[i]=='(') count++;
            else count--;
            if(count==0){
                result+=temp.substr(1,temp.size()-2);
                temp="";
            }
        }
        return result;

    }
};