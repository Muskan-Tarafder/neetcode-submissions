class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int exp=0;
        for(int i=1;i<=nums.size();i++){
            exp+=i;
        }
        int act=0;
        for(int i=0;i<nums.size();i++){
            act+=nums[i];
        }
        return exp-act;
    }
};
