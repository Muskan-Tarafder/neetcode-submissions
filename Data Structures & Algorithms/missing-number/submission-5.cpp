class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int resp=nums.size();
        for(int i=0;i<nums.size();i++){
            resp=resp^i^nums[i];
            
        }
        return resp;
    }
};
