class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int threshold = n/3;
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(int i : nums){
            mpp[i]++;
        }
        for(auto pair : mpp){
            if(pair.second > threshold) ans.push_back(pair.first);
        }
        return ans;
    }
};