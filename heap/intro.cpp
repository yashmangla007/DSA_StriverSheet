#include<bits/stdc++.h>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b= temp;
    return;
}

class Heap{
    vector<int> v;
public:
    void insert(int val){
        v.push_back(val);

        int i = v.size()-1;

        while(i!=0){
            int parent = (i-1)/2;
            if(v[parent]>v[i]){
                swap(v[parent], v[i]);
                i = parent;
            }
            else break;
        }
    }

    void delete_min(){
        if(v.empty()) {
            cout<<"Heap Empty!"<<endl;
            return;
        }

        v[0] = v.back();
        v.pop_back();
        
        int n= v.size();
        int i=0;
        while(true){
            int smallest = i;
            int left = 2*i + 1; 
            int right = 2*i + 2;
            
            if(right<n && v[right]<v[smallest]){
                smallest = right;
            }

            if(left<n && v[left]<v[smallest]){
                smallest = left;
            }

            if(i == smallest) break;

            swap(v[i], v[smallest]);
            i = smallest;
        }
    }


};

void heapify_min(vector<int> &heap, int index){
    int smallest = index;
    int left = 2*index + 1;
    int right = 2*index + 2;

    if(left<heap.size() && heap[left]<heap[smallest]){
        smallest = left;
    }
    
    if(right<heap.size() && heap[right]<heap[smallest]){
        smallest = right;
    }

    if(smallest == index) return;

    swap(heap[smallest], heap[index]);
    heapify_min(heap, smallest);
    return;
}

int main(){

}