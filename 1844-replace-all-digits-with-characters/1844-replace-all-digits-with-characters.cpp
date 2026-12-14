class Solution {
public:
    string replaceDigits(string s) {
        for (int i=1;i<s.length();i+=2){
            
            int nums=s[i]-'0';
            char ch=s[i-1]+nums;

            s[i]=ch;
        }
        return s;

        
    }
};