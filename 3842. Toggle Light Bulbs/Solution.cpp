#include <vector>
#include <iostream>
#include <map>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // Create map of the bulbs state
        map<int, bool> state;

        // Switch the state
        for (int i = 0; i < size(bulbs); i++) {
            state[bulbs[i]] = !state[bulbs[i]];
        }

        // Create Vector Results
        vector<int> results;

        for (auto i = state.begin(); i != state.end(); i++) {
            if (i->second == true) {
                results.push_back(i->first);
            }
            else {
                continue;
            }
        }
        
        return results;
    }
};