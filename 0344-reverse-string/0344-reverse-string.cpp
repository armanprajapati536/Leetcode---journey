class Solution {
public:
    void reverseString(vector<char>& s) {
        int st =0;
        int k;
        int n = s.size();
        int end = n-1;
        while(st<end){
            k=s[st];
            s[st]=s[end];
            s[end]=k;
            st++;
            end--;
            
        }
        
    }
};