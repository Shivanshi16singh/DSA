class Solution {
public:
    int maxDepth(string s) {
        int depth=0;
        int maxm=0;
        for(char c: s){
            if(c=='('){
                depth++;
            }else if(c==')'){
                maxm= max(maxm,depth);
                depth--;
            }else{
                continue;
            }
        }
        return maxm;
    }
};