#include<iostream>
#include<queue>
using namespace std;
class Stack{
   queue<int> q1;
   queue<int> q2;
   int topelement;
   public:
         void push(int data){
            q1.push(data);
            topelement=data;
         }
         int top(){
          return topelement;
         }
         void pop(){
          if(isEmpty()){
            cout<<"stack is empty\n";
            return;
          }
          while(q1.size()>1){
            
            q2.push(q1.front());
            q1.pop();
          }
          q1.pop();       
          while(q2.size()>1){
            q1.push(q2.front());
            q2.pop();
          }
          topelement=q2.front();
          q1.push(q2.front());
         }
         bool isEmpty(){
          return q1.empty();
         }
};
int main(){
  Stack s;
  s.push(1);
  s.push(2);
  s.push(3);
  while(!s.isEmpty()){
    cout<<s.top()<<" ";
    s.pop();
  }
  return 1;
}