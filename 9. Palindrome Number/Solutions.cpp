#include <string>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        string number = to_string(x);

        if (number.compare(string(number.rbegin(), number.rend())) == 0) {
            return true;
        }
        return false;
    }
};