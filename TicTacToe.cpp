#include<iostream>
#include<ctime>
#include<cstdlib>
#include<conio.h>
using namespace std;
int main()
//Simple raw game without any functions or any extreme code structuring.....
{
    char player = 'X';
    int row, col;
    int moves = 0;
    int counts = 0;

    srand(time(0));
    
//Basic Tic Tac Toe Game C++
        cout<<" ---Tic Tac Toe --- : "<<endl<<endl;
        cout<<"Select your mode: "<<endl;
        cout<<"1. Player vs PLayer"<<endl;
        cout<<"2. Player vs Computer"<<endl;

        int choose;
        cin>>choose;
        cout<<endl;

//Initialising the Tic Tac Toe Board
        char arr[3][3];
        for(int i=0; i<3; i++)
        {
                for(int j=0; j<3; j++)
                {
                        arr[i][j] = '~';
                }
        }
//Printing the Initial Board
        for(int i=0; i<3; i++)
        {
                cout<<"|";
                for(int j=0; j<3; j++)
                {
                        cout<<" "<<arr[i][j]<<" |";
                }cout<<endl;
        }
 //If user chooses Player vs Player mode           
        if(choose == 1)
        {
            while(moves<9)
            {
                cout<<"Player "<<player<<", ";
                cout<<"Enter the coordinates row and column (0-2) "<<endl;
                cout<<"Row : ";
                cin>>row;
                if(row<0 || row>2)
                {
                        cout<<"Invalid row! Please enter a value between 0 and 2."<<endl;
                        continue;
                }
                cout<<"Column : ";
                cin>>col;
                if(col<0 || col>2)
                {
                        cout<<"Invalid column! Please enter a value between 0 and 2."<<endl;
                        continue;
                }

                if(arr[row][col] != '~')
                {
                        cout<<"Cell already occupied! Try again."<<endl;
                        continue;
                }
                else
                {
                    arr[row][col] = player;
                }
            for(int i=0; i<3; i++)
            {    
                cout<<"|";
                for(int j=0; j<3; j++)
                {
                        cout<<" "<<arr[i][j]<<" |";
                }cout<<endl;
                
            }
            //Switching Player after every move
                switch(player)
                {
                    case 'X':
                        player = 'O';
                        break;
                    case 'O':
                        player = 'X';
                }
                moves++;
                getch();
                
                 
             //Winning conditions for player vs player
                   //Player 1 win condition
        bool xwin = (arr[0][0] == 'X' && arr[0][1] == 'X' && arr[0][2] == 'X') ||
                    (arr[1][0] == 'X' && arr[1][1] == 'X' && arr[1][2] == 'X') ||
                    (arr[2][0] == 'X' && arr[2][1] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][0] == 'X' && arr[1][0] == 'X' && arr[2][0] == 'X') ||
                    (arr[0][1] == 'X' && arr[1][1] == 'X' && arr[2][1] == 'X') ||
                    (arr[0][2] == 'X' && arr[1][2] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][0] == 'X' && arr[1][1] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][2] == 'X' && arr[1][1] == 'X' && arr[2][0] == 'X');

                    //Player 2 win condition
        bool owin = (arr[0][0] == 'O' && arr[0][1] == 'O' && arr[0][2] == 'O') ||
                    (arr[1][0] == 'O' && arr[1][1] == 'O' && arr[1][2] == 'O') ||
                    (arr[2][0] == 'O' && arr[2][1] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][0] == 'O' && arr[1][0] == 'O' && arr[2][0] == 'O') ||
                    (arr[0][1] == 'O' && arr[1][1] == 'O' && arr[2][1] == 'O') ||
                    (arr[0][2] == 'O' && arr[1][2] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][0] == 'O' && arr[1][1] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][2] == 'O' && arr[1][1] == 'O' && arr[2][0] == 'O');  

                    if(xwin)
                    {
                        cout<<"Player 1 wins!"<<endl;
                        break;
                    }
                    else if(owin)
                    {
                        cout<<"Player 2 wins!"<<endl;
                        break;
                    }
                    else if(moves==9)
                    {
                        cout<<"It's a draw!"<<endl;
                        break;
                    }
                    cout<<endl;
                }

                
        }
//If user chooses Player vs Computer mode
        else if(choose == 2)
        {
                while(counts<9)
                {   //Player's turn
                    if(player == 'X')
                    {
                        cout<<"Player ";
                        cout<<"Enter the coordinates row and column (0-2) "<<endl;
                        cout<<"Row : ";
                        cin>>row;
                        if(row<0 || row>2)
                        {
                                cout<<"Invalid row! Please enter a value between 0 and 2."<<endl;
                                continue;
                        }
                        cout<<"Column : ";
                        cin>>col;
                        if(col<0 || col>2)
                        {
                                cout<<"Invalid column! Please enter a value between 0 and 2."<<endl;
                                continue;
                        }

                        if(arr[row][col] != '~')
                        {
                                cout<<"Cell already occupied! Try again."<<endl;
                                continue;
                        }
                        else
                        {
                            arr[row][col] = player;
                            player = 'O';
                            counts++;
                        }
            
                    }
                    else
                    {
                        //Computer's turn random move generation
                        row = rand() % 3;
                        col = rand() % 3;

                        if(arr[row][col] != '~')
                        {
                                continue;
                        }
                        else
                        {
                            arr[row][col] = player;
                            player = 'X';
                            counts++;
                        }
                    cout<<"Computer has made its move."<<endl;
                    }
               
                    for(int i=0; i<3; i++)
                    {    
                        cout<<"|";
                        for(int j=0; j<3; j++)
                        {
                            cout<<" "<<arr[i][j]<<" |";
                        }cout<<endl;
                    }
            
            getch();
            //Winning conditions for player vs computer
            bool xwin = (arr[0][0] == 'X' && arr[0][1] == 'X' && arr[0][2] == 'X') ||
                    (arr[1][0] == 'X' && arr[1][1] == 'X' && arr[1][2] == 'X') ||
                    (arr[2][0] == 'X' && arr[2][1] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][0] == 'X' && arr[1][0] == 'X' && arr[2][0] == 'X') ||
                    (arr[0][1] == 'X' && arr[1][1] == 'X' && arr[2][1] == 'X') ||
                    (arr[0][2] == 'X' && arr[1][2] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][0] == 'X' && arr[1][1] == 'X' && arr[2][2] == 'X') ||
                    (arr[0][2] == 'X' && arr[1][1] == 'X' && arr[2][0] == 'X');


        bool owin = (arr[0][0] == 'O' && arr[0][1] == 'O' && arr[0][2] == 'O') ||
                    (arr[1][0] == 'O' && arr[1][1] == 'O' && arr[1][2] == 'O') ||
                    (arr[2][0] == 'O' && arr[2][1] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][0] == 'O' && arr[1][0] == 'O' && arr[2][0] == 'O') ||
                    (arr[0][1] == 'O' && arr[1][1] == 'O' && arr[2][1] == 'O') ||
                    (arr[0][2] == 'O' && arr[1][2] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][0] == 'O' && arr[1][1] == 'O' && arr[2][2] == 'O') ||
                    (arr[0][2] == 'O' && arr[1][1] == 'O' && arr[2][0] == 'O');  

                    if(xwin)
                    {
                        cout<<"Player 1 wins!"<<endl;
                        break;
                    }
                    else if(owin)
                    {
                        cout<<"Computer wins!"<<endl;
                        break;
                    }
                    else if(counts==9)
                    {
                        cout<<"It's a draw!"<<endl;
                        break;
                    }
            cout<<endl;
                }
				                
        }
        else
        {
                cout<<"Invalid choice!"<<endl;
        }
       
return 0;

}