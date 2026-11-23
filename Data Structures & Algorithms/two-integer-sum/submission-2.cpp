class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashedNums;
        vector<int> answer(2);

        for(int i = 0; i < nums.size(); i++) {
            if(hashedNums[target - nums[i]]) {
                answer[0] = hashedNums[target - nums[i]] - 1;
                answer[1] = i;
                break;
            }
            
            hashedNums[nums[i]] = i + 1;
        }
        
        return answer;
    }
};