class Solution {
public:
    int maxDepth(string s) {
        int count=0;
        int depth=0;
        for(char c:s){
            if(c=='('){
                count++;
                depth=max(depth,count);
            }
            else{
                if(c==')') count--;
            }
        }
        return depth;
    }
};