class Solution {
public:
    int bulbSwitch(int n) {
        if (0 >= n)
            return 0;
        return (int)sqrt(n);
    }
};