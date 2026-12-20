class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int i =0; i<nums.size(); i++){
            freq[nums[i]]++;
        }

        int mini =0,max=0;
        for(int i = 0; i<nums.size(); i++){
            if(freq[nums[i]] > mini){
                mini = freq[nums[i]];
                max = nums[i];
            }
        }
        return max;
    }
};