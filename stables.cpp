class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        std::vector<int>stables;
        for (int i = 0; i < nums.size(); i++) {
            int left_max = *max_element(nums.begin(), nums.begin() + i + 1);
            int right_min = *min_element(nums.begin() + i, nums.end());

            int score = left_max - right_min;
            stables.push_back(score);
        }

         {

                for (int i = 0; i < stables.size(); i++ ) {
                    if (stables[i] <= k) {
                        return i;
                    }
                }
        }

        return -1;

    }
};
