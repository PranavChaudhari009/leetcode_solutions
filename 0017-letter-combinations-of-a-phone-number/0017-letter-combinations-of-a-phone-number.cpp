class Solution {
private:
    void solve(string digits,string output,int index,string mp[],vector<string>&ans){
        if(index>=digits.length()){
            ans.push_back(output);
            return;
        }
        int number=digits[index]-'0';
        string value = mp[number];

        for(int i=0;i<value.length();i++){
            output.push_back(value[i]);
            solve(digits,output,index+1,mp,ans);
            output.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.length()==0){
            return ans;
        }
        string output;
        int index=0;
        string mp[10] ={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};

        solve(digits,output,index,mp,ans);
        return ans;
        
    }
};