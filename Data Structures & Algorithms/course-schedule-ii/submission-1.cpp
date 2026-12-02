class Solution {
    unordered_map<int, vector<int>> preMap;
    set<int> visited;
    set<int> added;
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> topsort;
        bool valid = true;
        for (int i = 0; i < numCourses; ++i) {
            preMap[i] = {};
        }

        for (auto& prereq : prerequisites) {
            preMap[prereq[0]].push_back(prereq[1]);
        }

        for (int c = 0; c < numCourses; ++c) {
            if (!dfs(topsort, c, valid)) return {};
        }
        return topsort;
    }
        

    bool dfs(vector<int>& topsort, int crs, bool& valid) {
        if (visited.count(crs)) return false;
        if (added.count(crs)) return true;
        visited.insert(crs);
        added.insert(crs);

        for (auto cr : preMap[crs]) {
            if (!dfs(topsort, cr, valid)) return false;
        }

        topsort.push_back(crs);
        visited.erase(crs);
        return true;
    }
};
