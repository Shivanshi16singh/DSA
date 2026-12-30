class Solution {
public:
    int myAtoi(string s) {
       long long int num=0;
       bool flag=false;
       bool signSeen= false;
       int sign=0;
       for(int i=0; i<s.size(); i++){
        if(s[i]==' ') {
            if(flag==false) {
                continue;
            }
            else break;
        }
        else if(s[i]=='-' && !flag && !signSeen) {
            sign=1;
            flag=true;
            signSeen = true;
        }
        else if(s[i]=='+'&& !flag && !signSeen) {
            flag=true;
            sign=0;
            signSeen = true;
        }
        else if (s[i] >= '0' && s[i] <= '9') {
                int digit = s[i] - '0';

                // Overflow check
                int limit = (sign == 1) ? 8 : 7;

                if (num > INT_MAX / 10 ||
                    (num == INT_MAX / 10 && digit > limit)) {

                    return (sign == 1) ? INT_MIN : INT_MAX;
                }

                num = num * 10 + digit;
                flag = true;
            }else{
            break;
        }
       }
       if(sign==1){
        num= 0-num;
       }
       return num;
    }
};