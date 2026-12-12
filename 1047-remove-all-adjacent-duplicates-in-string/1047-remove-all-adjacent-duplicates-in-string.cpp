class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> pocket;
        int i=0;
        string pres;
        for(int i=0;i<s.size();i++){
            if(pocket.empty()){
                pocket.push(s[i]);
                continue;
            }
            else if(s[i]==pocket.top()){
                pocket.pop();
                continue;
            }
            pocket.push(s[i]);
        }
        while(!pocket.empty()){
            char c= pocket.top();
            pocket.pop();
            pres.push_back(c);
        }
        reverse(pres.begin(),pres.end());
        return pres;
    }
};