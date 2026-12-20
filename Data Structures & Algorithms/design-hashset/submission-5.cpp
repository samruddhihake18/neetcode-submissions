class MyHashSet {
public:
    MyHashSet() {}
    vector<int>cont;
    
    void add(int key) {
        if(!contains(key)){
            cont.push_back(key);
        }
    }
    
    void remove(int key) {
            int index = -1;
            for(int i=0; i<cont.size(); i++){
                if(cont[i] == key){
                    index = i;
                    break;
                }
            }
            if(index == -1) return;
            for(int i = index; i<cont.size()-1; i++){
                cont[i] = cont[i+1];
            }
            cont.pop_back();
    }
    
    bool contains(int key) {
        for(int i=0; i<cont.size(); i++){
            if(cont[i]==key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */