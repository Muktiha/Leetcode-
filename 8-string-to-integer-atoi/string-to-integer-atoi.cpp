class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int sign =1;
        long long ans = 0;
        while(i<s.length()  && s[i]==' '){
            i++;
        }
        if (s.length() && s[i]=='-'){
            sign =-1;
            i++;
        }
        else if (i<s.length() && s[i]=='+'){
            sign =1;
            i++;
        }
        while (i< s.length() && s[i]>='0' && s[i]<='9'){
            int digit = s[i]-'0';
        
        if (ans>INT_MAX/10 || (ans == INT_MAX/10 && digit>(sign==1?7:8)) ){

            if (sign ==1){
                return INT_MAX;
            }
            else {
                return INT_MIN;
            }
        }
        
        ans = ans*10+digit;
        i++;
        }
        return (int)(ans*sign);

        
    }
};