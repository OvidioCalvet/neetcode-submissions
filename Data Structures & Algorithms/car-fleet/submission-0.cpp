class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // put each cars info in a vec of pairs
        vector<pair<int, int>> pairs;
        for (int i = 0; i < position.size(); i++)
            pairs.push_back({position[i], speed[i]});
        // sort pairs vec in reverse order
        sort(pairs.rbegin(), pairs.rend());

        vector<double> s;
        for(auto& p : pairs) {
            // push the current pairs time to get to target
            s.push_back((double)(target - p.first) / p.second);
            // if min size met and the time of the curr pair is faster than the previous pair remove from stack becuase it will be apart of the fleet before target arrival
            if (s.size() >= 2 && s.back() <= s[s.size() - 2])
                s.pop_back();
        }
        return s.size();
    }
};