class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int j=0, res=0;
        unordered_map<char,int> mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
            while(mp[s[i]]>1){
                mp[s[j++]]--;
            }res=max(res,i-j+1);
        }return res;
    }
};