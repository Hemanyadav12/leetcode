class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // solved using Moore voting algorithm
        int count = 0, candidate = 0;
        for(int i : nums){
            if(count == 0) candidate = i;
            if(candidate == i) count++;
            else count--;
        }
        return candidate;

        // solved using Hash map
        // int n = nums.size();
        // int threshold = n/2;
        // unordered_map <int,int> mpp;
        // for(int i : nums){
        //     mpp[i]++;
        // }
        // for(auto pair : mpp){
        //     if(pair.second > threshold) return pair.first;
        // }
        // return -1;
    }
};