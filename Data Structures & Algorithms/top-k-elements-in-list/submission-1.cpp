class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int, int> freqTable;
        for(int i = 0; i < nums.size(); i++) { 
            freqTable[nums[i]]++;
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> heap; 
        for(const auto& entry : freqTable) { 
            heap.push({entry.second, entry.first});
            if(heap.size() > k) { 
                heap.pop();
            }
        }

        vector <int> result;
        while(!heap.empty()) {
            result.push_back(heap.top().second);
            heap.pop();
        }

        return result;
    }
};
