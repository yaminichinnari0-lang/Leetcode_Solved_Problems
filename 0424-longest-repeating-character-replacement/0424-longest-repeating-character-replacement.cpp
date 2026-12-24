class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0,r=0,maxf=0,maxcount=0;
        int hash[26]={0};
        while(r<s.size()){
            hash[s[r]-'A']++;
            maxf = max(maxf,hash[s[r]-'A']);
            if(r-l+1 - maxf >k){
                hash[s[l]-'A']--;
                l++;
            }
            if(r-l+1 - maxf <= k){
                maxcount = max(maxcount,r-l+1);
            }
            r++;
        }
        return maxcount;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna