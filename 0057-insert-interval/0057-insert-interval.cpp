class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int start1=newInterval[0];
        int end1=newInterval[1];
        int i=0;
        vector<vector<int>> result;
        while(i<intervals.size() && intervals[i][1]<start1){
            result.push_back({intervals[i][0],intervals[i][1]});
            i++;
        }

        while(i<intervals.size() && intervals[i][0] <=newInterval[1]){
            newInterval[0]=min(intervals[i][0],newInterval[0]);
            newInterval[1]=max(intervals[i][1],newInterval[1]);
            i++;
        }
        result.push_back({newInterval[0],newInterval[1]});
        while(i<intervals.size()){
            result.push_back({intervals[i][0],intervals[i][1]});
            i++;
        }
        return result;
    }
};