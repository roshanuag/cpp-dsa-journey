#include <iostream>
using namespace std;

int main(){
    int n , rem=0,rev=0;
    cout<<"Enter the number to be reversed:";
    cin>>n;
    int temp = n;

    while(n!=0){
        rem = n%10;

        if(rev>INT_MAX || (rev >INT_MAX && rem>7)){
            return 0;
        }
        if(rev< INT_MIN || (rev<INT_MIN && rem<-8)){
            return 0;
        }
        rev = rev*10 + rem;
        n /=10;
    }
    cout<< "The reverse of "<< temp <<" is:"<<rev;
    return 0;
}