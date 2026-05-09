class DynamicArray {
public:
    vector<int> arr;
    int cap;
    DynamicArray(int capacity) {
      cap=capacity;
      arr.reserve(cap);
    }

    int get(int i) {
   return arr[i];
    }

    void set(int i, int n) {
    arr[i]=n;
    }

    void pushback(int n) {
     if(arr.size()==cap)
     resize();
     arr.push_back(n);
    }

    int popback() {
   int val = arr.back();  
        arr.pop_back();         
        return val;
    }

    void resize() {
        cap=2*cap;
     arr.reserve(cap);
    }

    int getSize() {
  return arr.size();
    }

    int getCapacity() {
     return cap;
    }
};
