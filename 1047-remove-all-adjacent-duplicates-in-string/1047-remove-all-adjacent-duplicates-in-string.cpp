//method1(stack)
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

//method 2(indirect use of stack -- string ko stack bana dia )
class Solution {
public:
    string removeDuplicates(string s) {
        int i=0;
        string pocket;//stack wala patter ha but yaha me alag se stack nahi lekar string ko hi stack bana ke use kar liya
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
