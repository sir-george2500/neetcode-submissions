class MinStack {
public:
    stack<int> minSk;
    stack<int> smallSk;
    MinStack() {
        
    }
    
    void push(int val) {
        minSk.push(val);
       if(smallSk.empty() || val <= smallSk.top()){
         smallSk.push(val);
       } 
     
    }
    
    void pop() {
        if(minSk.top() == smallSk.top()){
            smallSk.pop();
        }
        minSk.pop();
    }
    
    int top() {
        return minSk.top();
    }
    
    int getMin() {
        return smallSk.top();
    }
};
