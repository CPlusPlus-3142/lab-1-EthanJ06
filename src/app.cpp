// practicing some imperative C++
// see README for instructions
#include <iostream>
#include <string>
using namespace std;

bool isPrime(int x);

bool isPrime(int x){
    
    if(x <= 1)
    return false;

    if(x == 2)
    return true;

    if(x % 2 == 0)
    return false;
    
    int count = 2;
    while(count <= x/2){

        if(x % count == 0){
            return false;
        }

        count++;
    }
    return true;
}

int closestPrime(int x);
int closestPrime(int x){

    if(isPrime(x) == true){
        return x;
    }

    while(isPrime(x) == false){
        x++;
    }

    return x;
}
/** You should put in a main for testing, but then comment it out for submission.
 * The test.cpp file will include the main in your submission. You do not edit the test.cpp 
 * file. The only file to edit is app.cpp**/
 
/****int main(){
    int testValues[] = {12, 17, 23, 4, 31, 8, 29, 50, 61, 77, 2, 3, 19, 25, 37};

    for (int x : testValues) {
        if(isPrime(x)){
            cout << x << " is Prime\n";
        } else {
            cout << x << " is not Prime\nBut the closest Prime is: " << closestPrime(x) << "\n";
        }
    }

    return 0;
}
****/
