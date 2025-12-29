#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int numbers[100];
    for(int i=0; i<n; i++){
        cin>>numbers[i];
    }

    int maxElement= numbers[0];

    for(int i= 1; i<n; i++){
        if (numbers[i]>maxElement){
            maxElement = numbers[i];
        }
    }

    cout << maxElement << endl;

    return 0;
}