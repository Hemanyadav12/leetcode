class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int threshold = n/2;
        unordered_map <int,int> mpp;
        for(int i : nums){
            mpp[i]++;
        }
        for(auto pair : mpp){
            if(pair.second > threshold) return pair.first;
        }
        return -1;
    }
};