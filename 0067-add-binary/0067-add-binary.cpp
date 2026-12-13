class Solution {
public:
    string addBinary(string a, string b) {
        
        int n=a.size();
        int m=b.size();

        int i=n-1;
        int j=m-1;
        
        int carry=0;
        string ans="";

        while(i>=0 || j>=0||carry){
            int total = carry;
            if(i>=0){
                total+=a[i]-'0';
                i--;
                
            }
            if(j>=0){
                total+=b[j]-'0';
                j--;
            }
            ans+=(total%2)+'0';
            carry=total/2;
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};