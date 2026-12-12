class Solution {
public:
    string removeDuplicates(string s) {
        int i=0;
        string pocket;
        for(int i=0;i<s.size();i++){
            if(pocket.empty()){
                pocket.push_back(s[i]);
                continue;
            }
            else if(s[i]==pocket.back()){
                pocket.pop_back();
                continue;
            }
            pocket.push_back(s[i]);
        }
        return pocket;
    }
};