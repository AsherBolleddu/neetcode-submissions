class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> output {{intervals[0]}};

        for (size_t i {0}; i < intervals.size(); ++i)
        {
            int start {intervals[i][0]}, end {intervals[i][1]};
            int& lastEnd {output.back()[1]};

            if (start <= lastEnd)
                lastEnd = max(lastEnd, end);
            else
                output.push_back({start, end});
        }

        return output;
    }
};
