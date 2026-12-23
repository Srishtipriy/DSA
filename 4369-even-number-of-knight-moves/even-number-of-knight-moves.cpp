class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        return ((start[0] + start[1]) % 2) ==  ((target[0] + target[1]) % 2);
    }
};
//If the start and target cells have the same parity, they are on the same color, which means the knight can reach the target in an even number of moves.