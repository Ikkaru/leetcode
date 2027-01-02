#include <string>
#include <set>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        // Create a map to store the numerical value
        set<int> number;

        // get only the numerical in the string
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                number.insert(s[i] - '0');
            }
        }

        if (number.size() > 1) {
            return *next(number.rbegin(), 1);
        }
        else {
            return -1;
        }
    }
};