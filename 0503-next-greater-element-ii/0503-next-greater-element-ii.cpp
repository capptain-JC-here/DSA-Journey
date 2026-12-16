class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int>result(nums.size(),-1);
        stack<int> pocket;
        int n=nums.size();
        for(int i=0;i<2*n;i++){
            while(!pocket.empty() && nums[pocket.top()]<nums[i%n]){
                result[pocket.top()]=nums[i%n];
                pocket.pop();
            }
            if(i < n){
            pocket.push(i);
            }
        }
        return result;
    }
};