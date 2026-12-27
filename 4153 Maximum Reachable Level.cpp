class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x == 100) {
            return 100;
        }
        
        if(x < 70) {
            int fastNeeded = 70 - x;
            int fastGained = min(fastNeeded, t / fastRate);
            x += fastGained;
            t -= fastGained * fastRate;
        }

        if(x >= 70) {
            int slowNeeded = 100 - x;
            int slowGained = min(slowNeeded, t / slowRate);
            x += slowGained;
        }

        return x;
    }
};