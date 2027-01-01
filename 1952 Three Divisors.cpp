class Solution {
public:
    bool isThree(int n) {
        int count = 0; 

        for(int i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                count++;
                int c = n / i;
                if(c <= n && c != i) {
                    return false;
                }
            }
        }

        return count == 1;
    }
};