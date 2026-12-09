class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int mis=-1;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            cout<<nums[i]<<" "<<i<<endl;
            if(i!=nums[i]){
                mis=i;
                break;
            }
            // int c=nums[i]&1;
            int val=nums[i]+1;
            if(i+1<nums.size() && nums[i+1]!=val){
                mis=val;
                break;
            }
        }
        if(mis==-1){
            mis=nums.size();
        }
        return mis;
    }
};
