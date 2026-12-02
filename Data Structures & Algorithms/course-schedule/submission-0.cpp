class Solution {
    unordered_map<int, vector<int>> preMap;
    set<int> visited;
public:
    bool dfs(int crs) {
        if (visited.count(crs)) return false;
        if (preMap[crs].empty()) return true;
        visited.insert(crs);

        for (auto c : preMap[crs]) {
            if (!dfs(c)) return false;
        }

        visited.erase(crs);
        preMap[crs].clear();
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        for (int i = 0; i < numCourses; ++i) {
            preMap[i] = {};
        }

        for (auto& prereq : prerequisites) {
            preMap[prereq[0]].push_back(prereq[1]);
        }

        for (int c = 0; c < numCourses; ++c) {
            if (!dfs(c)) {
                return false;
            }
        }
        return true;
    }
};