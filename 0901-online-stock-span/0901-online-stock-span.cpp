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