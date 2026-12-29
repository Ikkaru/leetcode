#include <vector>
#include <math.h>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        // Length of the area
        int n = size(lights);

        // Light Area Array
        vector<int> area(n + 1);

        int visible = 0, invisible = 0;
    
        // Check for the light bulbs
        for (int i = 0; i < n; i++) {
            const int v = lights[i];

            if (v > 0) {
                int start = max(0, i - v);
                int end = min(n, i + v + 1);

                ++area[start];
                --area[end];
            }
        }
        ++area[n];


        // Calculate the visible area
        int diff = 0, len = 0;
        int additional_lightbulbs = 0;
        for (int i = 0; i <= n; i++) {
            diff += area[i];

            if (diff > 0) {
                additional_lightbulbs += (len + 2) / 3;
                len = 0;
            } else {
                ++len;
            }

        }

        return additional_lightbulbs;
    }
};

