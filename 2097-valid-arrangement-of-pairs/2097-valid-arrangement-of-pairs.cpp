class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

                unordered_map<int, vector<int>> graph;  // Adjacency list
                    unordered_map<int, int> outDegree, inDegree;

                        // Build the graph and track degrees
                            for (auto& pair : pairs) {
                                    int u = pair[0], v = pair[1];
                                            graph[u].push_back(v);
                                                    outDegree[u]++;
                                                            inDegree[v]++;
                                                                }

                                                                    // Find the starting node
                                                                        int startNode = pairs[0][0];
                                                                            for (auto& [node, _] : graph) {
                                                                                    if (outDegree[node] > inDegree[node]) {
                                                                                                startNode = node;
                                                                                                            break;
                                                                                                                    }
                                                                                                                        }

                                                                                                                            // Hierholzer's Algorithm to find Eulerian path
                                                                                                                                stack<int> stack;
                                                                                                                                    deque<int> path;  // Use deque to construct the path
                                                                                                                                        stack.push(startNode);

                                                                                                                                            while (!stack.empty()) {
                                                                                                                                                    int curr = stack.top();
                                                                                                                                                            if (graph[curr].empty()) {
                                                                                                                                                                        path.push_front(curr);
                                                                                                                                                                                    stack.pop();
                                                                                                                                                                                            } else {
                                                                                                                                                                                                        int next = graph[curr].back();
                                                                                                                                                                                                                    graph[curr].pop_back();
                                                                                                                                                                                                                                stack.push(next);
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                // Construct the result
                                                                                                                                                                                                                                                    vector<vector<int>> result;
                                                                                                                                                                                                                                                        auto it = path.begin();
                                                                                                                                                                                                                                                            int prev = *it++;
                                                                                                                                                                                                                                                                while (it != path.end()) {
                                                                                                                                                                                                                                                                        result.push_back({prev, *it});
                                                                                                                                                                                                                                                                                prev = *it++;
                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                        return result;
                                                                                                                                                                                                                                                                                        

        
    }
};