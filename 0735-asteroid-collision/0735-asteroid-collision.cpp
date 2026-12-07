class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        int n = asteroids.size();
        int i = 0;
        
        while (i < n) {
            int key = asteroids[i];
            if (!ans.empty() && ans.back() > 0 && key < 0) {
                if (abs(key) == abs(ans.back())) {
                    ans.pop_back();
                    i++;
                } else if (abs(ans.back()) < abs(key)) {
                    ans.pop_back();
                } else {
                    i++;
                }
            } else {
                ans.push_back(key);
                i++;
            }
        }
        return ans;
    }
};