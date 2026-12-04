#include <iostream>
using namespace std;

int main(){
    int n , remainder=0,reverse=0;
    cout<<"Enter the number to be reversed:";
    cin>>n;
    int temp = n;

    while(n!=0){
        remainder = n%10;

        if(reverse>INT_MAX || (reverse >INT_MAX && remainder>7)){
            return 0;
        }
        if(reverse< INT_MIN || (reverse<INT_MIN && remainder<-8)){
            return 0;
        }
        reverse = reverse*10 + remainder;
        n /=10;
    }
    cout<< "The reverse of "<< temp <<" is:"<<reverse;
    return 0;
}