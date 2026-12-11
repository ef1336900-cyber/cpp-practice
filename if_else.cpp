#include <iostreme>
using namepace std;
int main () { 
    int number; 
    cout << "Enter a number : ";
    cin >> number;
    if (number % 2 == 0) { 
       cout << "This is an Even number.";
    } else {
    cout << "This is an Odd number.";
    } 
    return 0;
} 
