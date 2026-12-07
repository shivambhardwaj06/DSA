class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> input;
        int n = asteroids.size();
        int i = 0;
        vector<int> ans;
        while (i < n) {
            int key = asteroids[i];
            if (input.empty()) {
                input.push(key);
                ans.push_back(key);
                i++;
                continue;
            }

            int ele = input.top();
             if (input.top() > 0 && key < 0) {
                if (abs(key) == abs(ele)) {
                input.pop();
                ans.pop_back();
                i++;
                }
                else if (abs(ele) < abs(key)) {
                    input.pop();
                    ans.pop_back();
                } else {
                    i++;
                }
            } else {
                input.push(key);
                ans.push_back(key);
                i++;
            }
        }
        return ans;
    }
};