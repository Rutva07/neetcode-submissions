class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> map;
        int length = nums.size();
        int second = 0;
        int first = 0;
        int to_find = 0;
        for(int i = 0; i < length; i++){
            if(map[target-nums[i]] > 0){
                second = i;
                to_find = target - nums[i];
                break;
            }
            map[nums[i]]++;
        }
        for(int i = 0; i < length; i++){
            if(to_find == nums[i]){
                first = i;
                break;
            }
        }
        vector<int> result = {first, second};
        return result;
    }
};
