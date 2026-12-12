class Solution {
public:
    void solve(int n,int open,int close,string s,vector<string>&ans){
        //Base case
        if(open==n && close==n){
            ans.push_back(s);
            return;
        }
        //opening bracket
        if(open<n){
            solve(n,open+1,close,s+'(',ans);
        }
        //closing bracket
        if(close<open){
            solve(n,open,close+1,s+')',ans);
        }

    }
    vector<string> generateParenthesis(int n) {

        int open =0;
        int close=0;
        string s="";
        vector<string>ans;
        solve(n,open,close,s,ans);
        return ans;
        
    }
};