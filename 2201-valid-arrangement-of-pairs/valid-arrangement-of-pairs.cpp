class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adjacencyList;
        unordered_map<int, int> inOutDegree;

        for (vector<int>& p : pairs) {
            adjacencyList[p[0]].push_back(p[1]);
            inOutDegree[p[0]]++;
            inOutDegree[p[1]]--;
        }

        int startNode = pairs[0][0];

        for (pair<const int, int>& p : inOutDegree) {
            if (p.second == 1) {
                startNode = p.first;
                break;
            }
        }

        vector<int> path;
        stack<int> nodeStack;
        nodeStack.push(startNode);

        while (!nodeStack.empty()) {
            vector<int>& neighbors = adjacencyList[nodeStack.top()];

            if (neighbors.empty()) {
                path.push_back(nodeStack.top());
                nodeStack.pop();
            } else {
                int nextNode = neighbors.back();
                nodeStack.push(nextNode);
                neighbors.pop_back();
            }
        }

        vector<vector<int>> arrangement;
        int pathSize = path.size();

        arrangement.reserve(pathSize - 1);

        for (int i = pathSize - 1; i > 0; i--) {
            arrangement.push_back({path[i], path[i - 1]});
        }

        return arrangement;
    }
};