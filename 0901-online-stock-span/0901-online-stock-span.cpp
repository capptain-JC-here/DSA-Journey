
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
