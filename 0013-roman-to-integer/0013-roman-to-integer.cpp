class Solution {
public:
    int val(char ch){
        if(ch=='I') return 1;
        else if(ch=='V') return 5;
        else if(ch=='X') return 10;
        else if(ch=='L') return 50;
        else if(ch=='C') return 100;
        else if(ch=='D') return 500;
        else if(ch=='M') return 1000;
        return -1;
    }

    int romanToInt(string s) {
        int num=0;
        for(int i=0; i<s.size()-1; i++){
            if(val(s[i])<val(s[i+1])){
                num-=val(s[i]);
            }else{
                num+= val(s[i]);
            }
        }
        num+= val(s[s.size()-1]);
        return num;
        
    }
};