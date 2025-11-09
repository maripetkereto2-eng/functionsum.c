





//start of the program

#include <stdio.h>


int sumarray(int arr[], int size){
    int sum = 0;

    for(int i=0; i < size; i++ ){
        sum +=arr[i];
        
    }
return sum;
}


int main(){

    int data[]= {10, 30, 40, 59,45};
    int size = 5;

   int results = sumarray(data, size);
   printf("sum = %d\n", results);




   


    return 0;

}

