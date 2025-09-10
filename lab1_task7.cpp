//task 7
#include <iostream>
#include <vector>
using namespace std;
int main(){

    int size; //size for the vector

    //taking an input of array
    cout <<"Enter the size for the array: ";
    cin >> size;

    //if size is 0
    if (size == 0){
        cout <<"the array is empty";
        return 0;
    }

    vector <int> arr (size,0);

    cout <<"Fill the array of size "<< size << " with elements." << endl;
    for(int i =0; i <size; i++){
        cout <<"Element for index " << i <<": ";
        cin >> arr[i];
    }

    //taking the key from user
    int key;
    cout << "Enter the key you want to search for in the array: ";
    cin >> key;

    bool found; //to check if the key is found or not

    //output
    for (int i = 0; i < size; i++){
        if (arr[i] == key){
            cout << "The key is present at the index: " <<  i << endl;
            found = true;
        }
        else {
            found == false;
        }
    }

    //incase not found
    if(found == false){
        cout << "the key was not found in the array";
    }

    return 0;
}