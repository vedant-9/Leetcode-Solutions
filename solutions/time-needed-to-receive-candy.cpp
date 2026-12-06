class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren++;
        int time = 0;
        while(numChildren) {
            int left;
            if(numChildren >= 8 and numAdults >= 4) {
                numAdults -= 4;
                numChildren -= 8;
            } else {
                if(numChildren < 8) numChildren = 0;
                else if(numAdults < 4) {
                    numChildren = max(0, numChildren - 8 - (4-numAdults));
                    numAdults = 0;
                }
            }
            if(numChildren == 0) return time;
            time += 5;
        }
        return time;
    }
};
