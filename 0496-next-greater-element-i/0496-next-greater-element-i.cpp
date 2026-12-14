class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> pocket;
        unordered_map<int,int> nextG;
        vector<int>result;
        pocket.push(nums2[0]);
        for(int i=1;i<nums2.size();i++){
            while(!pocket.empty() && pocket.top()<nums2[i]){
                nextG[pocket.top()]=nums2[i];
                pocket.pop();
            }
            pocket.push(nums2[i]);
        }
        for(int i:nums1){
            if(nextG.count(i) == 1){
                result.push_back(nextG[i]);
            }else{
                result.push_back(-1);
            }
        }
        return result;
    }
};