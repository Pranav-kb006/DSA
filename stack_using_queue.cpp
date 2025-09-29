#include<iostream>
#include<queue>
using namespace std;
class Stack{
    private:
    queue<int>q1;
    queue<int>q2;
    int head;
    public:
    void Push(int a){
        q1.push(a);
    }
    void print(){
        queue<int>a=q1;
        while(!a.empty()){
            cout<<a.front();
            a.pop();
        }
    }
    void Pop(){
        while(q1.size()>1){
            q2.push(q1.front());
            q1.pop();
        }
        q1.pop();
        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }
    bool isempty(){
        return q1.empty();
    }

};
int main(){
    Stack s;
    s.Push(1);
    s.Push(2);
    s.Push(3);
    s.Pop();
    s.print();
    bool t;
    while(!s.isempty()){
    cout<<"Not empty"<<endl;
    s.Pop();
    }
    cout<<"empty";
    
}