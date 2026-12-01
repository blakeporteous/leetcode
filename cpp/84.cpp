class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int maxArea = 0;
        stack<pair<int, int>> st; // index, height

        for (int i = 0; i < heights.size(); i++) {
            int h = heights[i];

            int start = i;
            while (!st.empty() && st.top().second > h) {
                auto [index, height] = st.top();
                st.pop();
                maxArea = max(maxArea, height * (i - index));
                start = index;
            }
            st.push({start , h});
        }

        while (!st.empty()) {
            auto [index, height] = st.top();
            st.pop();
            maxArea = max(maxArea, height * ((int)heights.size() - index));
        }

        return maxArea;
    }
};
