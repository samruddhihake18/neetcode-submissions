class MyHashMap {
public:
    MyHashMap() {}
    vector<pair<int,int>>cont;
    
    void put(int key, int value) {
        for(int i =0; i<cont.size(); i++){
            if(cont[i].first == key){
                cont[i].second = value;
                return;
            }
        }

        cont.push_back({key,value});
    }
    
    int get(int key) {
    
        for(int i =0; i<cont.size(); i++){
            if(cont[i].first == key){
                return cont[i].second;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        int index = -1;
        for(int i=0; i<cont.size(); i++){
            if(cont[i].first == key){
                index = i;
            }
        }
        if(index == -1) return;
        for(int i = index ; i<cont.size()-1; i++){
            cont[i] = cont[i+1];
        }
        cont.pop_back();
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */