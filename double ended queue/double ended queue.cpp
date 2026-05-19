#include<iostream>
using namespace std;
#define size 100;

class queue{
private:
       int q[size];
       int *f=-1;
       int *r=-1;


public:
void enqueue_front(int value){
    if(r!=s_ize-1){

		if(f== -1 && r==-1){
			
			f++;
			q[++r]=value;
		}
		else{
			q[++r]=value;
		}
	}
	else{

		
		cout <<"queue is full ";

	}
}
void enqueue_rare(int value){
    if(r!=s_ize-1){

		if(f== -1 && r==-1){
			
			f++;
			q[++r]=value;
		}
		else{
			q[++r]=value;
		}
	}=[;'][;'.ktrfccft=-0p9iuytrgfdszSer57]']
	else{

		
		cout <<"queue is full ";

	}
}
	
void dequeue();


void display (){
if(f!=-1 && r!=-1 && f<=r){
		
		for(int i=f;i<=r;i++){
			cout<<q[i] <<"   ";
		}

	}
	else{ 

		cout<<"queue is empty";

	}
}

int is_empty(){
    if (f==-1 && r==-1)
    {
		cout<<"queue is empty";
        
    }
    return 0;
}
};
int main(){
    queue.q1;
    q1.enqueue_front(7);
    q1.enqueue_front(7);
    q1.enqueue_rare(7);
    q1.enqueue_rare(7);
    q1.display();
    q1.dequeue();
    q1.display();
    
}