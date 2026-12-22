class LRUCache {
    int cap, timer = 0;
    unordered_map<int, int> cache, time;
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(cache.find(key) == cache.end()) return -1;

        time[key] = ++timer;
        return cache[key];
    }
    
    void put(int key, int val) {
        time[key] = ++timer;
        cache[key] = val;

        if(cache.size() > cap) {
            int mini = INT_MAX;
            int lruKey = -1;

            for(auto &it : time) {
                if(it.second < mini) {
                    mini = it.second;
                    lruKey = it.first;
                }
            }

            cache.erase(lruKey);
            time.erase(lruKey);
        }
    }
};
