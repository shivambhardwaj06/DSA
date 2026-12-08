class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int mod = 1e9 + 7;
        vector<int> left(n, -1);
        vector<int> right(n, n);
        stack<int> st;

        int i = 0;
        while(i < n){
            while(!st.empty() && arr[st.top()] >= arr[i]){
                st.pop();
            }
            if(!st.empty()){
                left[i] = st.top();
            }
            st.push(i);
            i++;
        }

        while(!st.empty()){
            st.pop();
        }

        i = n - 1;
        while(i >= 0){
            while(!st.empty() && arr[st.top()] > arr[i]){
                st.pop();
            }
            if(!st.empty()){
                right[i] = st.top();
            }
            st.push(i);
            i--;
        }

        long long sum = 0;
        i = 0;
        while(i < n){
            long long leftCount = i - left[i];
            long long rightCount = right[i] - i;
            long long totalSubarrays = (leftCount * rightCount) % mod;
            sum = (sum + (totalSubarrays * arr[i]) % mod) % mod;
            i++;
        }

        return sum;
    }
};