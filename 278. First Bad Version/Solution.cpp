// The API isBadVersion is defined for you.
bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i = 1; // left 
        int j = n; // right

        while (i < j) {
            int mid = i + (j - i) / 2;

            // If it true, turn left
            if (isBadVersion(mid)) {
                j = mid;
            }
            else {
                // If it false, turn right
                i = mid + 1;
            }
        }

        if (isBadVersion(i)) {
            return i;
        }
        else {
            return j;
        }
    }
};