#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <utility>
class TimeMap {
    unordered_map<string, vector<pair<int, string>>> timeMap;
public:
    TimeMap() {

    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp, value});
    }
    
    
    string get(string key, int timestamp) {
        if(timeMap.find(key) != timeMap.end()){
            int low = 0;
            int high = timeMap[key].size() - 1;
            int mid = (high + low) / 2;
            string candidate;

            while(low <= high){
                if(timeMap[key][mid].first == timestamp){
                    return timeMap[key][mid].second;
                }
                else if(timeMap[key][mid].first > timestamp){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                    candidate = timeMap[key][mid].second;
                }
                mid = (high +low) / 2;
            }
            return candidate;
        }
        return "";
    }
};
