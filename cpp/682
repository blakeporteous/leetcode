class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int> score;

        for (string& c : operations) {
            if (c == "+") {
                // Record a new score that is the sum of the previous two scores.
                int top1 = score.top(); 
                score.pop();
                int top2 = score.top();
                score.push(top1);
                score.push(top1 + top2);

            } else if (c == "D") {
                // Record a new score that is the double of the previous score.
                score.push(2 * score.top());

            } else if (c == "C") {
                // Invalidate the previous score, removing it from the record.
                score.pop();

            } else {
                // Record a new score of x.
                score.push(stoi(c));
            }
        }

        int sum = 0;
        while(!score.empty()){
            sum += score.top();
            score.pop();
        }

        return sum;
    }
};
