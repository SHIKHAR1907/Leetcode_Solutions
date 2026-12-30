class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        unordered_map<string, int> hash;

        // Store frequency
        for (int i = 0; i < n; i++) {
            hash[arr[i]]++;
        }

        int cnt = 0;

        // Find kth distinct string
        for (int i = 0; i < n; i++) {
            if (hash[arr[i]] == 1) {
                cnt++;

                if (cnt == k) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};