#include <iostream>
using namespace std;
int bill(int x, int y);
int parking_fee(int n);
int main() {
    //Problem8
    // int M;
    // int Total_Sum=0;
    // while (M !=0) {
    //     cout << "Choose type of menu(1 for  fast food  or 2 for national foods or 3 for drinks)" << endl;
    //     cout << "If you want to close menu just input '0'" << endl;
    //     cin >> M;
    //     int a;
    //     int n;
    //     switch (M) {
    //         case 1:
    //             cout << "You choose a Fast food" << endl;
    //             cout<<"Burger:   5$"<<"(Press 1)"<<endl;
    //             cout<<"Rolls:    10$"<<"(Press 2)"<<endl;
    //             cout<<"Lavash:   20$"<<"(Press 3)"<<endl;
    //             cout<<"Your choice: ";
    //             cin>>a;
    //             cout << "How many you want:  " << endl;
    //             cin>>n;
    //             if (a==1) {
    //                 Total_Sum+=n*5;
    //                 cout << "Done" << endl;
    //             }
    //             if (a==2) {
    //                 Total_Sum+=n*10;
    //             }
    //             if (a==3) {
    //                 Total_Sum+=n*20;
    //             }
    //             break;
    //
    //         case 2:
    //             cout << "You choose a National foods" << endl;
    //             cout << "Lagman:   11$"<<"(Press 1)" <<endl;
    //             cout << "Palov     12$"<<"(Press 2)"<<endl;
    //             cout << "Mastava   3$"<<"(Press 3)" <<endl;
    //             cout<<"Your choice: ";
    //             cin>>a;
    //             cout << "How many you want:  " << endl;
    //             cin>>n;
    //             if (a==1) {
    //                 Total_Sum+=bill(n,11);
    //             }
    //             if (a==2) {
    //                 Total_Sum+=bill(n,12);
    //             }
    //             if (a==3) {
    //                 Total_Sum+=bill(n,3);
    //             }
    //             cout << "Done" << endl;
    //             break;
    //         case 3:
    //             cout << "You choose a Drinks" << endl;
    //             cout << "Coke:        2$"<<"(Press 1)"<<endl;
    //             cout << "Pepsi:       2$"<<"(Press 2)"<<endl;
    //             cout << "Green Tea:   1$"<<"(Press 3)"<<endl;
    //             cout<<"Your choice: ";
    //             cin>>a;
    //             cout << "How many you want:  " << endl;
    //             cin>>n;
    //             if (a==1) {
    //                 Total_Sum+=bill(n,2);
    //             }
    //             if (a==2) {
    //                 Total_Sum+=bill(n,2);
    //             }
    //             if (a==3) {
    //                 Total_Sum+=bill(n,3);
    //             }
    //             cout << "Done" << endl;
    //             break;
    //     }
    // }
    // cout << "Your order will be brought to you in just 10 minutes" << endl;
    // cout << "Total price is:  " ;
    // cout << Total_Sum << endl;

    //Problem7
    // cout << "Hello!, How many hours you parked here?" << endl;
    // int n;
    // cin >> n;
    // parking_fee(n);

    //Problem6
//     cout << "Hello, We have 3 movies today" << endl;
//     cout<<"Movie A--> Ticket - 8$"<<endl;
//     cout<<"Movie B--> Ticket - 10$"<<endl;
//     cout<<"Movie C--> Ticket - 12$"<<endl;
//     int Total_cost=0;
//     char m='A';
//     int n;
//     while (m!='S') {
//         cout<<"Your choice Please (movie name only!!!(If you want to stop in put 'S'))"<<endl;
//         cin>>m;
//         switch(m) {
//             case 'A':
//                 cout<<"Number of tickets you want: ";
//                 cin>>n;
//                 Total_cost+=bill(n,8);
//                 break;
//             case 'B':
//                 cout<<"Number of tickets you want: ";
//                 cin>>n;
//                 Total_cost+=bill(n,10);
//                 break;
//             case 'C':
//                 cout<<"Number of tickets you want: ";
//                 cin>>n;
//                 Total_cost+=bill(n,12);
//                 break;
//         }
//     }
// cout<<"Total cost: "<<Total_cost;
}
int bill(int x, int y) {
    return x*y;
}
int parking_fee(int n) {
    int sum = 0;
    if (n<=2) {
        cout<<"first 2 hours are free. You are free to go"<<endl;
    }
    if (n>2 && n<=5) {
        sum+=2*(n-2);
        cout<<"Total fee: ";
        cout<<sum<<"$"<<endl;

    }
    if (n>5) {
        sum+=5*(n-5)+2*3;
        cout<<"Total fee: ";
        cout<<sum<<"$"<<endl;
    }
}
