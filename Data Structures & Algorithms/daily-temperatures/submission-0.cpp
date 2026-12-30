class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> s;
        vector<int> result(temperatures.size(), 0);

        for (int i = 0; i < temperatures.size(); i++) {
            // get the current temperature at idx i
            int curr = temperatures[i];
            // while teh current temperature is greater than the stacks top remove from stack and update distance
            while (!s.empty() && curr > s.top().first) {
                auto pair = s.top();
                s.pop();
                result[pair.second] = i - pair.second;
            }
            // if less than top of stack push pair
            s.push({curr, i});
        }
        return result;
    }
};
