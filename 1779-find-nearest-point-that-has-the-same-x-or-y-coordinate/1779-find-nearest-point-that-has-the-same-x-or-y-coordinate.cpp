class Solution {
public:
    int m_dist(int x1,int x2,int y1,int y2){
        return abs(x1-x2)+abs(y1-y2);
    }
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int mini=INT_MAX,idx=-1;
        for(int i=0;i<points.size();i++){
            if(points[i][0]==x || points[i][1]==y){
                int a=m_dist(x,points[i][0],y,points[i][1]);
                if(a<mini){
                    mini=a;
                    idx=i;
                }
            }
        }
        return idx;
    }
};