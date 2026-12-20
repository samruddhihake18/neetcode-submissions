class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";

        for(int i = 0; i<strs[0].length(); i++){
            char ch = strs[0][i];
            int j = 1; 
            while(j < strs.size()){
                if(ch != strs[j][i]){
                    return ans;
                }
                j++;
            }
            ans.push_back(ch);
        }
        return ans;
    }
};