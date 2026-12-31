class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int total_time = 0;
        int initial = x;
        while(total_time <= t) {
            if(x < 70) {
                total_time +=fastRate;
            } else {
                total_time += slowRate;
            }
            x++;
        }

        if(total_time > t) {
            x--;
        }
        if(x > 100) {
            return 100;
        }
        return x;
    }
};