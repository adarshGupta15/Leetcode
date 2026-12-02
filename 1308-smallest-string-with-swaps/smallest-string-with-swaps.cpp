class Solution {
public:
    vector<int>parent;
    //DSU ->step1;
    int find(int i){
        if(i==parent[i]) return i;
        return parent[i]=find(parent[i]);
    }
    void Union(int x,int y){
        int x_parent=find(x);
        int y_parent=find(y);

        if(x_parent!=y_parent){
            parent[x_parent]=y_parent;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        //Intialize parent
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        //connect all the pair
        for(auto p:pairs){
            Union(p[0],p[1]);
        }
        // Group character
        unordered_map<int,vector<char>>mp;
        for(int i=0;i<n;i++){
            int root=find(i);
            mp[root].push_back(s[i]);
        }
        // Sort character of ecah component
        for(auto &it:mp){
            sort(it.second.begin(),it.second.end());
        }
        //Construct smallest string
        unordered_map<int,int>idx;
        for(int i=0;i<n;i++){
            int root =find(i);
            int pos=idx[root]++;
            s[i]=mp[root][pos];
        }
        return s;
    }
};