// Problem: Stone Removal Game
// Link: https://leetcode.com/problems/stone-removal-game/?envType=daily-question&envId=2026-12-02

class Solution {
    // true if the player to move wins
    bool win(int n, int remove) {
        if (remove <= 0 || n < remove) return false;
        return !win(n - remove, remove - 1);
    }
public:
    bool canAliceWin(int n) {
        return win(n, 10);
    }
};