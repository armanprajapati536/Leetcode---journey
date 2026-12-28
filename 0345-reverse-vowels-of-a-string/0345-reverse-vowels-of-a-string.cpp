class Solution {
public:
    bool isvol(char ch){
        if(tolower(ch)=='a' || tolower(ch)=='e' ||tolower(ch)=='i' ||tolower(ch)=='o' ||tolower(ch)=='u' ){
            return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        int n= s.length();
        int st=0;
        int end=n-1;
        while(st<end){
            if(!isvol(s[st])){
                st++;
                continue;
            }
            if(!isvol(s[end])){
                end--;
                continue;
            }
            char k= s[st];
            s[st]=s[end];
            s[end]=k;
            st++;
            end--;

        }
        return s;
        
    }
};