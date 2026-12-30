class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        string ans = "";
        for(int i=0;i<n/2;i++){
            int k= s[i];
            s[i]=s[n-i-1];
            s[n-i-1]=k;

        }
        int x=0;
        for(int a=0 ; a<=n;a++){
            string word = "";
            while(a<n && s[a]!=' '){
                    word+= s[a];
                    a++;
            }
    
            reverse(word.begin(),word.end());
            if(word.length()>0){
            ans += " " + word;
            }
               
        }
        return ans.substr(1);
        
    }
};