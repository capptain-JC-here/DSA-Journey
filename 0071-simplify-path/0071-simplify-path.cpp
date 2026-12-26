class Solution {
public:
    string simplifyPath(string path) {
        stack <string> pocket;
        string name;
        string result;
        for(char i: path){
            if(i =='/'){
                if(!name.empty()){
                    if(name == ".."){
                        if(!pocket.empty()){
                            pocket.pop();
                        }  
                    }else if(name == "."){
                        name.clear();
                        continue;
                    }
                    else{
                        reverse(name.begin(),name.end());
                        pocket.push(name);
                    }
                }
                name.clear();
                continue;
            }
            name.push_back(i);
        }
        if(!name.empty()){
                    if(name == ".."){
                        if(!pocket.empty()){
                            pocket.pop();
                        }      
                    }
                    else if(name == "."){
                        ;
                    }
                    else{
                        reverse(name.begin(),name.end());
                        pocket.push(name);
                    }
                }
        while(!pocket.empty()){
            string name=pocket.top();
            result.append(name);
            pocket.pop();
            result.push_back('/');
        }
        if(result.empty()){
            result.push_back('/');
        }
        reverse(result.begin(),result.end());
        return result;
    }
};