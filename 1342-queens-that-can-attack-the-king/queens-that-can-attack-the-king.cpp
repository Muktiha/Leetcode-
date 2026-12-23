class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        bool boards[8][8]={};
        for (auto q: queens){
            boards[q[0]][q[1]]=true;
        }
        vector<vector<int>>ans;
        int dx[8]={-1,-1,-1,0,0,1,1,1};
        int dy[8]={-1,0,1,-1,1,-1,0,1};
        for (int d=0;d<8;d++){
            int x = king[0]+dx[d];
            int y = king[1]+dy[d];
        
        while(x>=0 && x<8 && y>=0 && y<8 ){
            if (boards[x][y]){
                ans.push_back({x,y});
                break;
            
            }
        x+=dx[d];
        y+=dy[d];
        }}
        return ans;
        

        
    }
};