class MyHashSet {
public:
    bool arr[1000001] = {false};
    vector<int> set;
    MyHashSet() {
        
    }
    
    void add(int key) {
        if(arr[key] != true){
            arr[key] = true;
            set.push_back(key);
        }
            
    }
    
    void remove(int key) {
        if(arr[key] == true){
            set.erase(find(set.begin(), set.end(), key));
            arr[key] = false;
        }
    }
    
    bool contains(int key) {
        return arr[key];   
    }

};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */