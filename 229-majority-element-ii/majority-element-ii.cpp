class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        // using Boyer moore voting algorithm
        int n = nums.size();
        int num1 = INT_MIN, num2 = INT_MIN;
        int count1 = 0, count2 = 0;
        vector<int> ans;
        for(int num : nums){
            if(count1 == 0 && num != num2){
                num1 = num;
                count1++;
            }
            else if(count2 == 0 && num != num1){
                num2 = num;
                count2++;
            }
            else if(num == num1) count1++;
            else if(num == num2) count2++;
            else{
                count1--;
                count2--;
            }
        }
        count1 = 0, count2 = 0;
        for(int num : nums){
            if(num == num1) count1++;
            else if(num == num2) count2++;
        }
        if(count1 > n/3) ans.push_back(num1);
        if(count2 > n/3) ans.push_back(num2);
        return ans;
        // using Hash map
        // int n = nums.size();
        // int threshold = n/3;
        // vector<int> ans;
        // unordered_map<int,int> mpp;
        // for(int i : nums){
        //     mpp[i]++;
        // }
        // for(auto pair : mpp){
        //     if(pair.second > threshold) ans.push_back(pair.first);
        // }
        // return ans;
    }
};