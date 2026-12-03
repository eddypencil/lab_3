#include <iostream>
using namespace std;


int binary_search(int * arr , int count , int target){
    int l=0;
    int r=count-1;
    int middle = l+ (r - l) / 2; 
    while(arr[middle] != target ){
        if(arr[middle]>target ){
                r=middle-1;
        }else{
            l=middle+1;
        }

    }

    return middle;


}

int main(){

    int arr[] = {-66, 1, 2, 5, 10, 20, 200};
    int n = 5;
    int target_index =binary_search(arr , 5 , 2);
    cout<<"target is in index"<<target_index;

    

    return 0;
}