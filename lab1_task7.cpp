//task 7
#include <iostream>
#include <vector>
using namespace std;
int main(){

    int size; //size for the vector

    //taking an input of array
    cout <<"Enter the size for the array: ";
    if (!(cin >> size) || size < 0) {
        cerr << "Enter a nonnegative integer for the array size." << endl;
        return 1;
    }

    //if size is 0
    if (size == 0){
        cout <<"the array is empty";
        return 0;
    }

    vector <int> arr (size,0);

    cout <<"Fill the array of size "<< size << " with elements." << endl;
    for(int i =0; i <size; i++){
        cout <<"Element for index " << i <<": ";
        if (!(cin >> arr[i])) {
            cerr << "Enter an integer for each array element." << endl;
            return 1;
        }
    }

    //taking the key from user
    int key;
    cout << "Enter the key you want to search for in the array: ";
    if (!(cin >> key)) {
        cerr << "Enter an integer for the search key." << endl;
        return 1;
    }

    bool found = false;

    //output
    for (int i = 0; i < size; i++){
        if (arr[i] == key){
            cout << "The key is present at the index: " <<  i << endl;
            found = true;
        }
    }

    //incase not found
    if (!found) {
        cout << "the key was not found in the array";
    }

    return 0;
}
