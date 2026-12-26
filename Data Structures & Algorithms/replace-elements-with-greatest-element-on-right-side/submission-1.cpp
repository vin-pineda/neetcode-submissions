class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int currMax = arr[arr.size() - 1];
        arr[arr.size() - 1] = -1;
        for (int i = arr.size() - 2; i >= 0; i--) {
            int old = arr[i];
            arr[i] = currMax;
            currMax = max(currMax, old);
        }
        return arr;
    }
};