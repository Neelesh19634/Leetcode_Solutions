class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {

        unordered_map<string, int> mp;
        int day = 0;

        while (day < n) {

            string state = "";
            for (int x : cells) {
                state += to_string(x);
            }

            if (mp.find(state) != mp.end()) {
                int cycleLength = day - mp[state];
                int remainingDays = (n - day) % cycleLength;

                n = day + remainingDays;
                mp.clear();
            }
            else {
                mp[state] = day;
            }

            if (day == n) break;

            vector<int> temp(8, 0);

            for (int i = 1; i < 7; i++) {
                temp[i] = (cells[i-1] == cells[i+1]) ? 1 : 0;
            }

            cells = temp;
            day++;
        }

        return cells;
    }
};