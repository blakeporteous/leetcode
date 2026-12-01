class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        //maybe sort it prolly slow

        sort(people.begin(), people.end());

        int l = 0;
        int s = people.size() - 1;
        int boats = 0;

        while(l <= s){
            if(people[l] + people[s] <= limit){
                l++;
            }
            s--; 
            boats++;
        }

        return boats;

    }
};
