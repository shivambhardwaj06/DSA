class MyStack {
public:
    queue<int> q1;
    queue<int> q2;
    MyStack() {}
    void push(int x) {
        if (q1.empty()) {
            q1.push(x);
            while (!q2.empty()) {
                int y = q2.front();
                q2.pop();
                q1.push(y);
            }
        } else {
            q2.push(x);
            while (!q1.empty()) {
                int y = q1.front();
                q1.pop();
                q2.push(y);
            }
        }
    }

    int pop() {
        int val;
        if (!q1.empty()) {
            val = q1.front();
            q1.pop();
        } else {
            val = q2.front();
            q2.pop();
        }
        return val;
    }

    int top() {
        if (!q1.empty()) {
            return q1.front();
        } else {
            return q2.front();
        }
    }

    bool empty() {
        if (q1.size() == 0 && q2.size() == 0) {
            return true;
        }
        return false;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */