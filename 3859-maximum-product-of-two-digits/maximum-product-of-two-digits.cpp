class Solution {
public:
    int maxProduct(int n) {
        int first = -1;
        int second = -1;

        while(n > 0) {
            int x = n % 10;

            if(x > first) {
                second = first;
                first = x;
            }
            else if(x > second) {
                second = x;
            }

            n /= 10;
        }

        return first * second;
    }
};