#include <iostream>
using namespace std;


void insertion_sort(int * arr , int count){

    for(int i = 1; i<count;i++){
        int myvar = arr[i];
        int j;
        for( j=i-1 ; j >=0 ;j-- ){
            if(myvar< arr[j] ){
                 arr[j + 1] = arr[j];
                

            }else{
                break;
            }


        }

         arr[j + 1] = myvar;
       


    }


}

int main(){


    int arr[] = {1,20,200,10,2,5,-66};
    int n = 5;

    insertion_sort(arr, n);


for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }



    return 0;
}