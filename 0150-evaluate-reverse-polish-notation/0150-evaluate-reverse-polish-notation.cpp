class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n= tokens.size();
        stack <int> st;
        for(int i=0;i<n;i++){
            if(tokens[i] !="+" && tokens[i]!= "-" && tokens[i]!= "*" && tokens[i]!= "/"){
                st.push(stoi(tokens[i]));

            }
            else{
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                if(tokens[i]=="+"  ){
                    int z=y + x;
                    st.push(z);
                } 
                else if(tokens[i]=="-"){
                    int z=y-x;
                    st.push(z);
                }
                else if(tokens[i]=="*"){
                    int z=y*x;
                    st.push(z);
                }
                else if(tokens[i]=="/"){
                    int z=y/x;
                    st.push(z);
                }
                   
                
                
            }
        }
        int ans=st.top();
        st.pop();
        return ans;
        
    }
};