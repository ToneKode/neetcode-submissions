class MinStack {
public:
    std::stack<int> s;
    std::stack<int> mins; // current min for each corresponding element in s

    MinStack() {}

    void push(int val) {
        s.push(val);
        if (mins.empty()) {
            mins.push(val);
        } 
        else {
            mins.push(std::min(val, mins.top()));
        }
    }

    void pop() {
        s.pop();
        mins.pop();
    }

    int top() {
        return s.top();
    }

    int getMin() {
        return mins.top();
    }
};