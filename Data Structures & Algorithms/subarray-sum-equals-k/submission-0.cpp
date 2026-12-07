class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> hmap;
        hmap[0]=1;
        int sum=0;
        int ways=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(hmap.find(sum-k)!=hmap.end()){
                ways+=hmap[sum-k];
            }
            hmap[sum]++;
        }
        return ways;
    }
};

