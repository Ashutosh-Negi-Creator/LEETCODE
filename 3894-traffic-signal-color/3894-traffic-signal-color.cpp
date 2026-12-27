class Solution {
public:
    string trafficSignal(int timer) {
        string ans = "Invalid";
        if(timer == 0) ans = "Green";
        if(timer == 30) ans = "Orange";
        if(timer <= 90 && timer > 30) ans = "Red";
        return ans;
    }
};