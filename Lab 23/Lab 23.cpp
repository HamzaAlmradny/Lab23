//Documentation Section

/*
File Name : Lab 23
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Display n terms of natural number and their sum.
Date : 24/7/2025
*/








#include <iostream>
using namespace std;

int main() {
    int num;
    int sum = 0;
    int x = 1;

    cout << "Enter a num : ";
    cin >> num;

 
    while (x<=num) {
        cout << x << endl;
        sum = sum + x;
        x++;
 }
    cout << sum << endl;

    return 0;
}





// for (x = 1; x <= num; ++x) {
      // cout << x << endl;
      // sum= sum+x;
 //  }

  // cout << sum << endl;