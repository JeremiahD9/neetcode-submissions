#include <unordered_map>
#include <iostream>
#include <list>

class LRUCache {
    int cacheCapacity;
    unordered_map<int, list<pair<int, int>>::iterator> cache;
    list<pair<int, int>> dll;

public:
    LRUCache(int capacity) {
        cacheCapacity = capacity;
    }
    
    int get(int key) {
        if(cache.find(key) != cache.end()){
            dll.splice(dll.end(), dll, cache[key]);
            return cache[key]->second;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(cache.find(key) != cache.end()){
            cache[key]->second = value;
            dll.splice(dll.end(), dll, cache[key]);
            return;
        }
        if(cache.size() < cacheCapacity){
            // cache[key] = value;
            dll.push_back({key, value});
            cache[key] = prev(dll.end());
        }
        else{
            cache.erase(dll.front().first);
            dll.pop_front();
            dll.push_back({key, value});
            cache[key] = prev(dll.end());
        }
    }
};
