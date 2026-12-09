class Solution {
public: 
    void solve(int open ,int close, vector<string>& ans,int n,string s){
        if(s.size()==2*n){
        ans.push_back(s);
        return ;
        }
        
   
        if(open<n){
            solve(open + 1,close,ans,n,s+"(");
        }
        if(close<open){
            solve(open,close+1,ans,n,s+")");
        }

    }
       vector<string> generateParenthesis(int n) {
        vector<string>ans;
        solve(0,0,ans,n,"");
        return ans;

    }
};