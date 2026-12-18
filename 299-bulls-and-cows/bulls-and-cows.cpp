class Solution {
public:
    string getHint(string secret, string guess) {
       int bulls =0;
       int cow=0;
        int freq[10]={0};
        for (int i=0;i<secret.length();i++){
            if (secret[i]==guess[i]){
                bulls++;
            }
            else {
                if (freq[secret[i]-'0']<0){
                    cow++;
                }
            
                    if(freq[guess[i]-'0']>0){
                        cow++;
                    
                }
                freq[secret[i]-'0']++;
                freq[guess[i]-'0']--;
            }
        }
        return to_string(bulls)+"A"+to_string(cow)+"B";
        
    }
};