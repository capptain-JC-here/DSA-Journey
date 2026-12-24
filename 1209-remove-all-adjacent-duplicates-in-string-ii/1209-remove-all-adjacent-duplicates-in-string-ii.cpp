class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>> pocket;
        string result;
        for (int i = 0; i < s.size(); i++) {
            if (!pocket.empty() && s[i] == pocket.top().first) {
                pocket.top().second++;

                if (pocket.top().second == k) {
                    pocket.pop();
                }
            }
            else {
                pocket.push({s[i], 1});
            }
        }
        while(!pocket.empty()){
            char c=pocket.top().first;
            for(int i=0;i<pocket.top().second;i++){
                result+=c;
            }
            pocket.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
};