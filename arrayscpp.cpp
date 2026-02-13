#include <iostream>
using namespace std;
double gettotal(double price[], int size){
double total=0;
for(int i=0;i<size;i++ ){
total+=price[i];
}
return total;
}
int main(){
double price[4]={10,15,56,57};
int size=sizeof(price)/sizeof(price[0]);
double total=gettotal(price,size);
cout<<"$"<<total;
return 0;

}
