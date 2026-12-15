class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(auto s:strs){
            string OriginalString = s;
            sort(s.begin(),s.end());
            mp[s].push_back(OriginalString);
        }
        vector<vector<string>> anagrams;
        for(auto[key,VectOfString]:mp){
            anagrams.push_back(VectOfString);
        }
        return anagrams;

            

        
        
    }
};