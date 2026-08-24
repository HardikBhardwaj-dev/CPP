// // #include<iostream>
// // using namespace std;

// // class Rectangle{
// //     public:
// //         int length;
// //         int breadth;

// //     int input(){
// //         cout<< "Enter the length of the rectangle: "<<endl;
// //         cin>>length;
// //         cout<<"Enter the breadth of the rectangle: "<<endl;
// //         cin>>breadth;
// //     }

// //     int area(){
// //         cout<<"The area of the rectangle is: "<<endl;
// //         int area;
// //         area= length*breadth;
// //         cout<< area<<endl;;
// //     }

// //     int display(){
// //         cout<<"Length: "<<length<<endl;
// //         cout<<"Breadth: "<<breadth<<endl;
// //     }

// // };
// // int main(){
// //     Rectangle r1,r2;
// //     r1.input();
// //     r1.area();
// //     r1.display();
// //     r2.input();
// //     r2.area();
// //     r2.display();
// // }


// #include <iostream>
// using namespace std;
// class RestaurantTable{
// public:
//     int tableNumber;
//     int capacity;
//     bool isOccupied;
//     static int totalTables;

//     RestaurantTable(){
//         tableNumber=0;
//         capacity=4;
//         isOccupied= false;
//         totalTables++;
//     }

//     void setTableDetails(){
//         cout<<"Enter table number: ";
//         cin>>tableNumber;
//         cout<<"Enter the number of members: ";
//         cin>>capacity;
//         cout<<"Occupied or not: (in true or false)";
//         cin>>isOccupied;
//     }

//     void displayTablDetails(){
//         cout<<"tableNumber: "<<tableNumber<<endl<<"Capacity: "<<capacity<<endl<<"Occupied: "<<isOccupied<<endl;
//     }
//     static void displayTotalTables(){
//         cout<<"Total number of tables: "<<totalTables;
//     }
// };

// int main(){
//     RestaurantTable r1,r2,r3;
    

// }


#include <iostream>
using namespace std;

int main(){
    int arr[6]= {10,5,10};
    int largest= arr[0];
    int second=0;
    int temp=0;

    for (int i=0;i<6;i++){
        if (arr[i]>largest){
            temp= largest;
            largest=arr[i];
            second= temp;
        }
        else if (arr[i]>second && second<largest){
            second= arr[i];
        }
    }

    if (n){
        return n;
    }
    else{
        return -1;
    }
    
    
}