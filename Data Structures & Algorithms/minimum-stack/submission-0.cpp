class MinStack {
public:

    vector<int> stack;
    MinStack() {
        
    }
    
    void push(int val) {
        stack.push_back(val);
    }
    
    void pop() {
        stack.pop_back();    }
    
    int top() {
        return stack.back();
    }
    
    int getMin() {
        vector<int> temp = stack;
        sort(temp.rbegin(), temp.rend());
return temp.back();
    }
};
