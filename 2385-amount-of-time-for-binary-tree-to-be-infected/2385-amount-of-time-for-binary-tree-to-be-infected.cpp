class Solution {
public:
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<int, vector<int>> graph;
        function<void(TreeNode*)> buildGraph = [&](TreeNode* node) {
            if (!node) return;
            if (node->left) {
                graph[node->val].push_back(node->left->val);
                graph[node->left->val].push_back(node->val);
                buildGraph(node->left);
            }
            if (node->right) {
                graph[node->val].push_back(node->right->val);
                graph[node->right->val].push_back(node->val);
                buildGraph(node->right);
            }
        };
        buildGraph(root);
        queue<int> q;
        unordered_set<int> visited;
        q.push(start);
        visited.insert(start);
        int minutes = -1;
        while (!q.empty()) {
            int size = q.size();
            minutes++;
            for (int i = 0; i < size; ++i) {
                int curr = q.front();
                q.pop();
                for (int neighbor : graph[curr]) {
                    if (visited.find(neighbor) == visited.end()) {
                        visited.insert(neighbor);
                        q.push(neighbor);
                    }
                }
            }
        }
        return minutes == -1 ? 0 : minutes;
    }
};