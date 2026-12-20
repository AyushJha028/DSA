class Solution {
public:

    vector<int> getNSL(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;

        for(int i = 0;i < n; i++){
            if(st.empty()){
                result[i] = -1;
            }
            else{
                while(!st.empty() && arr[st.top()] > arr[i]){
                    st.pop();
                }
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }

        return result;
    }

     vector<int> getNSR(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;

        for(int i = n-1;i >= 0; i--){
            if(st.empty()){
                result[i] = n;
            }
            else{
                while(!st.empty() && arr[st.top()] >= arr[i]){
                    st.pop();
                }
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }

        return result;
    }


    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> NSL = getNSL(arr,n);
        vector<int> NSR = getNSR(arr,n);

        long long sum = 0;
        int M = 1e9+7;

        for(int i = 0; i < n; i++){
            long long d1 = i - NSL[i];

            long long d2 = NSR[i] - i;

            long long total_ways = d1 * d2;
            long long sum_total_ways = arr[i] * (total_ways);

            sum = (sum + sum_total_ways) % M;
        }

        return sum;
    }
};