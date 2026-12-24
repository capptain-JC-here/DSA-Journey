class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>> pocket;
        string result;
        for(int i=0;i<s.size();i++){
            int counter=1;
            if(pocket.empty()){
                pocket.push({s[i],1});
                continue;
            }
            while(!pocket.empty() && s[i]==pocket.top().first){
                counter+=pocket.top().second;
                pocket.pop();
                if(counter == k){
                    counter=0;
                    break;
                }
            }
            if(!(counter == 0)){
                pocket.push({s[i],counter});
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