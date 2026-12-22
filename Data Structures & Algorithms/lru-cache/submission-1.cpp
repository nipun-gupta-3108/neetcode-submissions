class LRUCache {
    int cap, timer = 0;
    unordered_map<int, int> cache; // key -> value
    unordered_map<int, int> time; // key -> timestamp
    map<int, int> order; // timestamp -> key
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(cache.find(key) == cache.end()) return -1;

        order.erase(time[key]);

        time[key] = ++timer;
        order[timer] = key;

        return cache[key];
    }
    
    void put(int key, int val) {
        if(cache.find(key) != cache.end()) {
            order.erase(time[key]);
        } else {
            if(cache.size() == cap) {
                auto it = order.begin();

                int lruKey = it->second;

                order.erase(it);
                cache.erase(lruKey);
                time.erase(lruKey);
            }
        }

        time[key] = ++timer;
        cache[key] = val;
        order[timer] = key;
    }
};
