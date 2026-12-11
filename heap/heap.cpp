#include <Iostream>
using namespace std;

class heap{
    public:
    int arr[100];
    int size;

    heap(){
        size=0;
    }

    void insert(int value){
        if(size == 100){
            cout<<"heap is full"<<endl;
            return ;
        }
        int i=size;
        arr[size]=value;
         size++;
         while(i>0){
            int parent=(i-1)/2;
            if(arr[parent] < arr[i]){
                swap(arr[parent],arr[i]);
                parent=i;
            }else{
                break;
            }
         }
    }
    void display(){
        for(int i=0;i<size;i++){
              cout<<i<<" ";
        }
        cout<<endl;

    }
    int getmax(){
        if(size == 0){
            return -1;
        }
        return arr[0];
    }
};
int main() {
    heap h1;
    h1.insert(50);
    h1.insert(30);
    h1.insert(25);
     h1.insert(20);
    h1.insert(60);
    h1.display();
    h1.getmax();
    
      return 0;
}