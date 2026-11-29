class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int depth=0;
        for(char c:s){
            if(c=='('){
                st.push(c);
                int currentdepth=st.size();
                depth=max(depth,currentdepth);
            }
            else{
                if(c==')') st.pop();
            }
        }
        return depth;
    }
};