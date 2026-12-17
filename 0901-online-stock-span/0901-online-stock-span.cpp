//m1(basic)--> i have not seen the observation so i introduce a new variable that is poper
class StockSpanner {
public:
    StockSpanner() {
        
    }
    int idx=0,poper=0;
    stack<pair<int,int>> pocket;
    int next(int price) {
        int span =1;
        while(!pocket.empty() && pocket.top().first <= price){
            poper++;
            pocket.pop();
        }
        if(pocket.empty()){
            pocket.push({price,idx});
            idx++;
            return span+poper;
        }
        span = idx - pocket.top().second;
        pocket.push({price,idx});
        idx++;
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
//m2(modified) ---> when ever the stack is empty its SPAN becomes that (DAY+1) <---intresting observation
class StockSpanner {
public:
    int idx = 0;
    stack<pair<int,int>> pocket;

    StockSpanner() {}

    int next(int price) {
        while (!pocket.empty() && pocket.top().first <= price) {
            pocket.pop();
        }

        int span;

        if (pocket.empty()) {
            span = idx + 1;
        }
        else {
            span = idx - pocket.top().second;
        }

        pocket.push({price, idx});
        idx++;

        return span;
    }
};
