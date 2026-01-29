#include <iostream>
using namespace std;

int main()

{
    int number;
    int result;
    
    cout<< "Please enter your favorite number: ";
    cin >> number;

    result= number * 2;
    result = result + 10;
    result = result / 2;
    result =result - number;

    cout << result << endl;

}