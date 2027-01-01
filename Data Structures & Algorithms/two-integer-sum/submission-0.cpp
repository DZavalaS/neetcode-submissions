class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> seen;                 
        for (int i = 0; i < nums.size(); i++) {
            int complemento = target - nums[i];      
            if (seen.count(complemento)) {           
                return {seen[complemento], i};       
            }
            seen[nums[i]] = i;                      
        }
        return{};                                   
    }
};