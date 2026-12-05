class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int>hashmap;
        int sum=0,result=0,si=0;
        for(int i=0;i<nums.size();i++){
            if(hashmap.find(nums[i]) != hashmap.end() &&
               hashmap[nums[i]] >= si){
                for(int j=si;j<=hashmap[nums[i]];j++){
                    sum-=nums[j];
                    // hashmap.erase(nums[j]);
                }
                si=hashmap[nums[i]]+1;
            }
            sum+=nums[i];
            hashmap[nums[i]]=i;
            result=max(result,sum);
        }
        return result;
    }
};