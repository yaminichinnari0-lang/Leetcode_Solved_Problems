class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       map<string,vector<string>>mpp;
       for(int i=0;i<strs.size();i++){
        string temp= strs[i];
        sort(temp.begin(),temp.end());
        mpp[temp].push_back(strs[i]);
       }
       vector<vector<string>>ans;
       for(auto it:mpp){
        ans.push_back(it.second);
       }
       return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna