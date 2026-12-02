class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> car;
        for(int i=0;i<position.size();i++){
        car.push_back({position[i],speed[i]});
        }
        sort(car.rbegin(),car.rend());
        stack<double> st;
        for(auto car:car){
            double time=(double)(target-car.first)/car.second;
            if(st.empty() || st.top()<time){
                st.push(time);
            }
        }
        return st.size();
    }
};
