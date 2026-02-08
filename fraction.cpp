/* Create program that takes two fractions given num and denom                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      
   and will do basic addition or subtraction with them                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              
   If number greater than 0 and less than 1 print only using /                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      
   If number integer (that has 0) print only integer                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                
   If greater 1 & not integer print as mixed number*/

#include <iostream>
#include <cmath>
#include <unistd.h>
using namespace std;
int x1, d1, x2, y2; // declaring variables here                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     

int main ()
{

  string banner = "Fraction Helper 7000";
  for (int i = 0; i < 20; i++) {
    cout << "\r" << string(i, ' ') << banner << flush;
    usleep(80000); }
  cout << endl;

  //explain user rules                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              
  cout << "Welcome to fraction math helper 7000! To utilize this tool you must enter in the" << endl;
  cout << endl;
  cout << "numerator and denominator of your fraction seperated by a space." << endl;
  cout << endl;

  //Ask for first fraction                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          
   cout << "Please enter the first fraction: " << endl;
     cin >> x1 >> d1;

  //Ask for second fraction                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         
   cout << "Please enter your second fraction: " << endl;
     cin >> x2 >> y2;
     int choice;
     int mathNum;
     int mathDen;

     cout << "Please choose what kind of operation you would like done: " << endl;
  cout << "_____________________________________________" << endl;
  cout << "|  Click 1 for Addition and Hit Enter       |" << endl;
  cout << "|  Click 2 for Subtraction and Hit Enter    |" << endl;
  cout << "|  Click 3 for Multiplication and Hit Enter |" << endl;
  cout << "|  Click 4 for Division and Hit Enter       |" << endl;
  cout << "_____________________________________________" << endl;
  cin >> choice;

         switch (choice) {
         case 1:
           mathNum = (x1 * y2) + (x2 * d1);
           mathDen = (d1 * y2);
             if (mathNum % mathDen == 0) {
               cout << mathNum / mathDen << endl; }
             else if (mathNum < mathDen) {
               cout << mathNum << "/" << mathDen << endl; }
             else {
               cout << (mathNum / mathDen) << " & " << (mathNum % mathDen) << "/" << mathDen << endl; }
         break;
         case 2:
           mathNum = (x1 * y2) - (x2 * d1);
           mathDen = (d1 * y2);
             if (mathNum % mathDen == 0) {
               cout << mathNum / mathDen << endl; }
             else if (mathNum < mathDen) {
               cout << mathNum << "/" << mathDen << endl; }
             else {
               cout << (mathNum / mathDen) << " & " << (mathNum % mathDen) << "/" << mathDen << endl; }
         break;
         case 3:
           mathNum = (x1 * x2);
           mathDen = (d1 * y2);
           if (mathNum % mathDen  == 0) {
             cout << mathNum / mathDen << endl;}
           else if (mathNum < mathDen) {
             cout << mathNum << "/" << mathDen << endl; }
           else {
             cout << (mathNum / mathDen) << " & " << (mathNum %  mathDen) << "/" << mathDen <<  endl; }
         break;
         case 4:
           mathNum = (x1 * y2);
           mathDen = (d1 * x2);
           if (mathNum % mathDen == 0) {
             cout << mathNum / mathDen << endl; }
           else if (mathNum < mathDen) {
             cout << mathNum << "/" << mathDen << endl; }
           else {
             cout << (mathNum /  mathDen) << " &  " << (mathNum % mathDen) << "/" << mathDen << endl; }
         break;
         }

           return 0;
         }

