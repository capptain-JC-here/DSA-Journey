class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> result(nums1.size());

        for(int i=0;i<nums1.size();i++){
            int j=0;
            while(j<nums2.size() && nums2[j]!=nums1[i]){
                j++;
            }
            while(j<nums2.size() && nums2[j]<=nums1[i]){
                j++;
            }
            if(j>=nums2.size()){
                result[i]=-1;
            }else{
                result[i]=nums2[j];
            }
        }
        return result;
    }
};