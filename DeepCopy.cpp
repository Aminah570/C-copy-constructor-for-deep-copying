#include <iostream>
using namespace std;

class Array{
    int* data;
    int m_size;
    public:
        Array(int size){
            m_size=size;
            data=new int[m_size];
            for(int i=0;i<m_size;i++){
                data[i]=i+1;
            }
        }
        ~Array(){
            delete[] data;
        }
        void display(){
            for(int i=0;i<m_size;i++){
                cout<<data[i]<<" ";
            }
            cout<<endl;
        }
        Array(const Array &other){
            m_size=other.m_size;
            data=new int[m_size];
            for(int i=0;i<m_size;i++){
                data[i]=other.data[i];
            }
        }
        
};
int main(){
    Array obj1(5);
    cout<<"obj1"<<endl;
    obj1.display();
    cout<<"obj2"<<endl;
    Array obj2(obj1);
    obj2.display();
}
