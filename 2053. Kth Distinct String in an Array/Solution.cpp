#include <string>
#include <unordered_map>
#include <vector>

using namespace std;


class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Create a map of distinct string
        unordered_map<string, int> dist;

        // Inserting
        for (const string& text: arr) {
            dist[text]++;
        }

        for (const string& text: arr) {
            if (dist[text] == 1) {
                k--;
                if (k == 0) {
                    return text;
                }
            }
        }

        return "";
    }
};