class Solution {
public:
    int minLights(vector<int>& arr) {
        int n = arr.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (arr[i] > 0) {
                int l = max(0, i - arr[i]);
                int r = min(n - 1, i + arr[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }  
        int cover = 0, dark = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            if (cover == 0) dark++;
            else {
                ans += (dark + 2) / 3;
                dark = 0;
            }
        }
        ans += (dark + 2) / 3;  

        return ans;
    }
};