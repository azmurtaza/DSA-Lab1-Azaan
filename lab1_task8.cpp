//task 8
#include <iostream>
#include <string>
using namespace std;

int findPattern(string s, string pattern){
    if(pattern.length() == 0){
        return -2; //returns -2 if there's an empty pattern
    }
    else if (s.find(pattern) != string::npos){
        return s.find(pattern); //pattern found
    }
    else{
        return -1; //pattern not found
    }
}
int main(){
    int result = findPattern("this is DSA LAB1", "LAB1");
    if(result == -2){
        cout << "Empty pattern" << endl;
    }
    else if(result == -1){
        cout << "Pattern not found" << endl;
    }
    else{
        cout << "Pattern found at index " << result << endl;
    }

    return 0;
}