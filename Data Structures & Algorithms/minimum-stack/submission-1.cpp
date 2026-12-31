class MinStack {
    vector<int> stackVec;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stackVec.push_back(val);
    }
    
    void pop() {
        stackVec.pop_back();
    }
    
    int top() {
        return stackVec.back();
    }
    
    int getMin() {
        int minVal = INT_MAX;
        for (int i = 0; i < stackVec.size(); i++) {
            if (minVal > stackVec[i]) {
                minVal = stackVec[i];
            }
        }
        return minVal;
    }
};
