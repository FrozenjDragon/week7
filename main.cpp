//Problem 8
// #include<iostream>
//  using namespace std;
// int calculation(int &ppizza, int &pburger, int &psalad, int &total,int &pquantity1, int &bquantity2, int &squantity3){
//      pburger=bquantity2*8;
//      psalad=squantity3*5;
//  ppizza=pquantity1*10;
//      total=ppizza+pburger+psalad;
//  return total;
//  }
//  int main() {
//     int ppizza = 0, pburger = 0, psalad = 0, total = 0;
//     int choice;
//     int pquantity1 = 0, bquantity2 = 0, squantity3 = 0;
//      char orderagain;
//      do{
//      cout <<"\n1-Pizza-10$\n2-Burger-8$\n3-Salad-5$"<<endl;
//
//      cout<<"choose your choice :1 for Pizza,2 for Burger, 3 for Salad: ";
//      cin >> choice;
//      switch (choice) {
//          case 1: cout << "Pizza-10$"<<endl;
//              cout<<"choose quantity: ";
//              cin>>pquantity1;
//              pquantity1+=pquantity1;
//              break;
//              case 2: cout << "Burger-8$"<<endl;
//              cout<<"choose quantity: ";
//              cin>>bquantity2;
//              bquantity2+=bquantity2;
//              break;
//              case 3: cout << "Salad-5$"<<endl;
//              cout<<"choose quantity: ";
//              cin>>squantity3;
//              squantity3+=squantity3;
//                break;
//      } cout<<"Do you want to order again?(y/n):";
//          cin >> orderagain;
//      }while (orderagain=='y');
//      total=calculation(ppizza, pburger, psalad, total, pquantity1, bquantity2, squantity3);
//     cout<<"total price is: $"<<total<<endl;}
// Problem 7
// #include <iostream>
// using namespace std;
// double calcFee(int hourP) {
//     double feeT = 0;
//     if (hourP <= 2) {
//         feeT = 0;
//     }
//     else if (hourP > 3 && hourP <= 5) {
//         feeT = (hourP - 2) * 2;
//     }
//     else if (hourP > 5) {
//         feeT =(hourP - 5) * 5;
//     }
//     return feeT;}
// int main() {
//     int hourP;
//     char again = 'y';
//     while (again == 'y') {
//         cout << "Enter hours parked: ";
//         cin >> hourP;
//         if (hourP < 0) {
//             cout << "Hours cannot be negative";
//         } else {
//             double feeT = calcFee(hourP);
//             cout << "Total Fee: $" << feeT << endl;
//         }
//         cout << "\nProcess another user? (y/n): ";
//         cin >> again;
//     }}
// Problem 6
// #include <iostream>
// using namespace std;
// double calcMovieTotal(int ticketA, int ticketB, int ticketC) {
//     double priceA = ticketA * 8;
//     double priceB = ticketB * 10;
//     double priceC = ticketC * 12;
//     return priceA + priceB + priceC;
// }
// int main() {
//     int movieC;
//     int ticketA = 0, ticketB = 0, ticketC = 0;
//     char again;
//     do {
//         cout << "\n1-Movie A - 8$\n2-Movie B - 10$\n3-Movie C - 12$\n" << endl;
//         cout << "Choose a movie (1-3): ";
//         cin >> movieC;
//         cout << "number of tickets: ";
//         switch (movieC) {
//             case 1:
//                 cout << " Movie A." << endl;
//                 cin >> ticketA;
//                 ticketA += ticketA;
//                 break;
//             case 2:
//                 cout << "Movie B." << endl;
//                 cin >> ticketB;
//                 ticketB += ticketB;
//                 break;
//             case 3:
//                 cout << "Movie C." << endl;
//                 cin >> ticketC;
//                 ticketC += ticketC;
//                 break;
//             default:
//                 cout << "Error only 1-3" << endl;
//         }
//         cout << "another movie? (y/n): ";
//         cin >> again;
//         cout << endl;
//     } while (again == 'y');
//     double grandT = calcMovieTotal(ticketA, ticketB, ticketC);
//     cout << "Grand Total: $" << grandT << endl;
//  }


