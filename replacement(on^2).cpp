class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int size = arr.size();
        int forward;

        for (int i = 0; i < size; i++) {

            int max = 0;
            forward = i + 1;

            if (forward == size) {   
                arr[i] = -1;
                continue;
            }

            for (; forward < size; forward++) {
                if (arr[forward] > max) {
                    max = arr[forward];
                }
            }

            arr[i] = max;
        }
        return arr;
    }
};
