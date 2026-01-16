#include<iostream>
using namespace std;

int main(){

    // OUTER LOOP: Decides the total number of rows in the pattern
    // INNER LOOPS: Decides how many spaces and how many character (stars / numbers) will be printed in each row

    // row = i, col = j

    // Pattern 1: Square Pattern
    // Print 5x5 square of stars
    // *****
    // *****
    // *****
    // *****
    // *****

    // for(int i=1;i<=5;i++){
    //     for(int j=1;j<=5;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 2: Right Triangle (Increasing)
    // *
    // **
    // ***
    // ****
    // *****

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 3: Right Triangle (Decreasing)
    // *****
    // ****
    // ***
    // **
    // *

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=n;i>=1;i--){
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 4: Inverted Right Triangle
    //     *
    //    **
    //   ***
    //  ****
    // *****

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     // print space
    //     for(int j=1;j<=n-i;j++){
    //         cout<<" ";
    //     }
    //     // print star
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 5: Pyramid
    //     *
    //    ***
    //   *****
    //  *******
    // *********

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     // print space
    //     for(int j=1;j<=n-i;j++){
    //         cout<<" ";
    //     }
    //     // print star
    //     for(int j=1;j<=(2*i-1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 6: Inverted Pyramid
    // *********
    //  *******
    //   *****
    //    ***
    //     *

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     // Print Spaces
    //     for(int j=1;j<=i-1;j++){
    //         cout<<" ";
    //     }
    //     // Print Star
    //     for(int j=1;j<=(n*2 - (2*i - 1));j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 7: Diamond
    //     *
    //    ***
    //   *****
    //  *******
    // *********
    //  *******
    //   *****
    //    ***
    //     *

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // // Upper Half
    // for(int i=1;i<=n;i++){
    //     // print space
    //     for(int j=1;j<=n-i;j++){
    //         cout<<" ";
    //     }
    //     // print star
    //     for(int j=1;j<=(2*i-1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // // Lower Half
    // for(int i=n-1;i>=1;i--){
    //     // Print Space
    //     for(int j=1;j<=n-i;j++){
    //         cout<<" ";
    //     }
    //     // Print Star
    //     for(int j=1;j<=(2*i-1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // Pattern 8: Hollow Square
    // *****
    // *   *
    // *   *
    // *   *
    // *****

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         if(i==1 || i==n || j==1 || j==n){
    //             cout<<"*";
    //         }
    //         else{
    //             cout<<" ";
    //         }
    //     }
    //     cout<<endl;
    // }


    // Pattern 9: Number Triangle
    // 1
    // 12
    // 123
    // 1234
    // 12345

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }


    // Pattern 10: Number Triangle (Same Number)
    // 1
    // 22
    // 333
    // 4444
    // 55555

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<i;
    //     }
    //     cout<<endl;
    // }
    

    // Pattern 11: Number Triangle (Continuous)
    // 1
    // 23
    // 456
    // 78910

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // int num = 1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<num;
    //         num++;
    //     }
    //     cout<<endl;
    // }


    // Pattern 12: Floyd's Triangle
    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10
    // 11 12 13 14 15

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // int num = 1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<num<<" ";
    //         num++;
    //     }
    //     cout<<endl;
    // }


    // Pattern 13: Binary Triangle
    // 1
    // 01
    // 101
    // 0101
    // 10101

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // int num = 1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         if((i+j) % 2 == 0){
    //             cout<<"1";
    //         }
    //         else{
    //             cout<<"0";
    //         }
    //     }
    //     cout<<endl;
    // }


    // Pattern 14: Alphabet Triangle
    // A
    // AB
    // ABC
    // ABCD
    // ABCDE

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=65;j<(65+i);j++){
    //         cout<<char(j);
    //     }
    //     cout<<endl;
    // }


    // Pattern 15: Alphabet Triangle
    // A
    // BB
    // CCC
    // DDDD
    // EEEEE


    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // char ch = 'A';
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<ch;
    //     }
    //     ch++;
    //     cout<<endl;
    // }


    // Pattern 16: Palindrome Number Triangle
    //     1
    //    121
    //   12321
    //  1234321
    // 123454321

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     // print space
    //     for(int j=1;j<=(n-i);j++){
    //         cout<<" ";
    //     }
    //     // print left triangle
    //     for(int j=1;j<=i;j++){
    //         cout<<j;
    //     }
    //     // print right triangle
    //     for(int j=(i-1);j>=1;j--){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }


    // Pattern 17: Butterfly Pattern
    // *        *
    // **      **
    // ***    ***
    // ****  ****
    // **********
    // **********
    // ****  ****
    // ***    ***
    // **      **
    // *        *

    // int n;
    // cout<<"Enter number of rows: ";
    // cin>>n;

    // // Upper Half
    // for(int i=1;i<=n;i++){
    //     // print star
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     // print space
    //     for(int j=1;j<=(2*n-2*i);j++){
    //         cout<<" ";
    //     }
    //     // print star
    //     for(int j=1;j<=i;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // // Lower Half
    // for(int i=1;i<=n;i++){
    //     // print star
    //     for(int j=1;j<=(n-i+1);j++){
    //         cout<<"*";
    //     }
    //     // print space
    //     for(int j=1;j<=(2*i-2);j++){
    //         cout<<" ";
    //     }
    //     // print star
    //     for(int j=1;j<=(n-i+1);j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }



    return 0;
}