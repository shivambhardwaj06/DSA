class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        stack<int> input;
        unordered_map<int, int> Ele;

        int i = 0;

        while (i < m) {
            while (!input.empty() && input.top() < nums2[i]) {
                Ele[input.top()] = nums2[i];
                input.pop();
            }

            input.push(nums2[i]);
            i++;
        }

        while (!input.empty()) {
            Ele[input.top()] = -1;
            input.pop();
        }

        vector<int> ans;

        for (i = 0; i < n; i++) {
            ans.push_back(Ele[nums1[i]]);
        }

        return ans;
    }
};