class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size(),0);
        stack<int> pocket;
        for(int i=0;i<temperatures.size();i++){
            while(!pocket.empty() && temperatures[pocket.top()] < temperatures[i]){
                result[pocket.top()]=i-pocket.top();
                pocket.pop();
            }
            pocket.push(i);
        }
        return result;
    }
};