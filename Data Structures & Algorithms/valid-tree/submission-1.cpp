class Solution {
public:
    class dsu{
        public:
        vector<int>parent; vector<int>rank;
        dsu(int n): parent(n), rank(n,0){
            iota(parent.begin(),parent.end(),0);
        }
        int find(int i){
            if(parent.at(i)==i){return i;}
            return parent.at(i)=find(parent.at(i));
        }
        bool unite(int x, int y){
            int rootx=find(x); int rooty=find(y);
            if(rootx==rooty){return false;}
            if(rootx>rooty){parent.at(rooty)=rootx;}
            else if(rootx<rooty){parent.at(rootx)=rooty;}
            else{parent.at(rooty)=rootx;rank.at(rootx)++;}
            return true;
        }
    };
    bool validTree(int n, vector<vector<int>>& edges) {
        dsu d(n);
        if (edges.size() != n - 1) return false;
        for(const auto& e: edges){
            if(!d.unite(e.at(0),e.at(1))){
                return false;
            }
        }
        
        return true;
    }
};
