class MinStack {
    stack<int> data;
    stack<int> minstack;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        data.push(val);
        if(minstack.empty() || val<=minstack.top()){
            minstack.push(val);
        }
    }
    
    void pop() {
        int temp=data.top();
        data.pop();
        if(temp==minstack.top()){
            minstack.pop();
        }
    }
    
    int top() {
        return data.top();
    }
    
    int getMin() {
        return minstack.top();
    }
};
