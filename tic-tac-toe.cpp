#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
    system("cls");
    //DESIGNING THE GAME
    char a[5][8];
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<8;j++)
        {
            if(i==0||i==2||i==4)
            {
                if(j==2||j==5)
                {
                    a[i][j]='|';
                }
                else
                a[i][j]=' ';
                
            }
            else
            {
                a[i][j]='-';
            }
        }
    }
     for(int i=0;i<5;i++)
    {
        for(int j=0;j<8;j++)
        {
            cout<<a[i][j];
        }
        cout<<"\n";
    }
    //TAKING INPUTS 
    int n;
    int c=0;
    int b[9];
   
   for(int i=0;i<20;i++)//Extra so that it runs even if there are invalid moves
   {
    
    cout<<"Enter the position where to enter(1-9) : ";
    cin>>n;
    c++;
   if(c==1||c==3||c==5||c==7)
   {
    //FOR DUPLICATES
    char p[10];
     p[1]=a[0][0];
     p[2]=a[0][3];
     p[3]=a[0][6];
     p[4]=a[2][0];
     p[5]=a[2][3];
     p[6]=a[2][6];
     p[7]=a[4][0];
     p[8]=a[4][3];
     p[9]=a[4][6];
    if(p[n]=='X'||p[n]=='O')
    {
        cout<<"Posiiton already occupied"<<endl;
        cout<<"ENTER AGAIN"<<endl;
        c--;
        continue;
    }
    switch(n)
    {
        case 1:
        a[0][0]='X';
        break;
        case 2:
        a[0][3]='X';
        break;
        case 3:
        a[0][6]='X';
        break;
        case 4:
        a[2][0]='X';
        break;
        case 5:
        a[2][3]='X';
        break;
        case 6:
        a[2][6]='X';
        break;
        case 7:
        a[4][0]='X';
        break;
        case 8:
        a[4][3]='X';
        break;
        case 9:
        a[4][6]='X';
        break;
       default : 
        cout<<"INVALID POSITION\n";
        cout<<"ENTER AGAIN\n";
        c--;
    }
   }
    else
    {
        //FOR DUPLICATES
         char p[10];
     p[1]=a[0][0];
     p[2]=a[0][3];
     p[3]=a[0][6];
     p[4]=a[2][0];
     p[5]=a[2][3];
     p[6]=a[2][6];
     p[7]=a[4][0];
     p[8]=a[4][3];
     p[9]=a[4][6];
    if(p[n]=='X'||p[n]=='O')
    {
        cout<<"Posiiton already occupied"<<endl;
        cout<<"ENTER AGAIN"<<endl;
        c--;
        continue;
    }
        switch(n)
    {
        case 1:
        a[0][0]='O';
        break;
        case 2:
        a[0][3]='O';
        break;
        case 3:
        a[0][6]='O';
        break;
        case 4:
        a[2][0]='O';
        break;
        case 5:
        a[2][3]='O';
        break;
        case 6:
        a[2][6]='O';
        break;
        case 7:
        a[4][0]='O';
        break;
        case 8:
        a[4][3]='O';
        break;
        case 9:
        a[4][6]='O';
        break;
        default : 
        cout<<"INVALID POSITION\n";
        cout<<"ENTER AGAIN\n";
        c--;

    
    }
    } 
    //PRINTING THE INPUTS ENTERED
     for(int i=0;i<5;i++)
    {
        for(int j=0;j<8;j++)
        {
            cout<<a[i][j];
        }
        cout<<"\n";
    }
    //CHECKING THE WINNERS
    if(c>=5)
    {
        //CASE IF 1,2,3 ARE EQUAL
        if(a[0][3]==a[0][6] && a[0][0]==a[0][3] && a[0][0]==a[0][6])
        {
            
           if(a[0][0]=='X' && a[0][3]=='X' && a[0][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[0][0]=='O' && a[0][3]=='O' && a[0][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //IF 1,4,7
        else if(a[0][0]==a[2][0] && a[0][0]==a[4][0] && a[2][0]==a[4][0])
        {
            
            if(a[4][0]=='X' && a[0][0]=='X' && a[2][0]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[4][0]=='O' && a[0][0]=='O' && a[2][0]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //1,5,9
        else if(a[2][3]==a[4][6] && a[0][0]==a[2][3] && a[0][0]==a[4][6])
        {
            
           if(a[0][0]=='X' && a[2][3]=='X' && a[4][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[0][0]=='O' && a[2][3]=='O' && a[4][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //2,5,8
        else if(a[0][3]==a[2][3] && a[0][3]==a[4][3] && a[2][3]==a[4][3])
        {
            
            if(a[0][3]=='X' && a[4][3]=='X' && a[2][3]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[0][3]=='O' && a[4][3]=='O' && a[2][3]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //3,5,7
        else if(a[2][3]==a[0][6] && a[4][0]==a[2][3] && a[4][0]==a[0][6])
        {
            
           if(a[4][0]=='X' && a[2][3]=='X' && a[0][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[4][0]=='O' && a[2][3]=='O' && a[0][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //3,6,9
        else if(a[2][6]==a[0][6] && a[2][6]==a[4][6] && a[4][6]==a[0][6])
        {
            if(a[0][6]=='X' && a[2][6]=='X' && a[4][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[0][6]=='O' && a[2][6]=='O' && a[4][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //4,5,6
       else  if(a[2][0]==a[2][3] && a[2][0]==a[2][6] && a[2][3]==a[2][6])
        {
            
            if(a[2][0]=='X' && a[2][3]=='X' && a[2][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[2][0]=='O' && a[2][3]=='O' && a[2][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
        //7,8,9
        else if(a[4][3]==a[4][6] && a[4][0]==a[4][3] && a[4][0]==a[4][6])
        {
            
            if(a[4][0]=='X' && a[4][3]=='X' && a[4][6]=='X')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 1";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            else if(a[4][0]=='O' && a[4][3]=='O' && a[4][6]=='O')
            {
                cout<<"\n\n\n\n\n\n\n";
                cout<<"WINNER IS PLAYER 2";
                
                cout<<"\n\n\n\n\n\n\n";
                return 0;
            }
            
            
        }
    }

    //IF ALL POSITIONS ARE FILLED AND DRAW
    if(c==9)
    {
        cout<<"\n\n\n";
        cout<<"DRAW";
        cout<<"\n\n\n";
        break;
    }

}

}