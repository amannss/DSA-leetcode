class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs using difference array
        for(int i = 0; i < n; i++) {
            if(lights[i] != 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        vector<int> vec(n, 0);
        int pow = 0;

        for(int i = 0; i < n; i++) {
            pow += diff[i];
            if(pow > 0)
                vec[i] = 1;
        }

        // Greedy placement of new bulbs
        int ans = 0;
        int i = 0;

        while(i < n) {
            if(vec[i] == 0) {
                ans++;

                int pos = min(i + 1, n - 1);

                int right = min(n - 1, pos + 1);

                // Skip all positions covered by this bulb
                i = right + 1;
            }
            else {
                i++;
            }
        }

        return ans;
    }
};