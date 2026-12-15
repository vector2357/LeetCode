class Solution {
public:
    int trailingZeroes(int n) {
        int ans = 0, aux = 5;

        while (n >= aux) {
            ans += n/aux;
            aux *= 5;
        }
        return ans;
    }
};