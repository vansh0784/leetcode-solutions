class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> visited(n, 0);
        for(int i=0; i<n; i++){
            if(lights[i]){
                int maximum = min(n - 1, i + lights[i]);
                int minimum = max(0, i - lights[i]);
                visited[minimum] = max(visited[minimum], maximum+1);
            }
        }

        int till = -1;
        for( int i=0; i<n; i++){
            till = max(till, visited[i]);
            if(i < till) visited[i] = 1;
        }

        int minimum_bulb_placed = 0;
        for(int i=0; i<n; i++){
            if(!visited[i]){
                int maximum = min(n - 1, i+2);
                fill(visited.begin()+i, visited.begin()+maximum+1, 1);
                minimum_bulb_placed++;
            }
        }
        return minimum_bulb_placed;
    }
};