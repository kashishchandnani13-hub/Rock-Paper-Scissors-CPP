#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

class RockPaperScissor
{
    private :
    int userChoice;
    int compChoice;
    int userScore=0;
    int compScore=0;

    public :
    void getInput()
    {
        cout << "1. Rock " << endl ;
        cout << "2. Paper " << endl ;
        cout << "3. Scissors " << endl ;
        cout << "Enter your choice(1-3) : ";
        cin>>userChoice;
    }
    void generateChoice()
    {
        compChoice = rand() % 3 + 1;
        if(compChoice == 1)
        {
            cout << "Computer's choice : Rock" << endl ;
        }
        else if(compChoice == 2)
        {
            cout << "Computer's choice : Paper" << endl ;
        }
        else
        {
            cout << "Computer's choice : Scissors" << endl ;
        }
    }
    void findWinner()
    {
        if(userChoice == compChoice)
        {
            cout << "It's a draw !! " << endl ;
            userScore++;
            cout << "Your score : " << userScore <<endl ;
            cout << "Computer score : " << compScore <<endl ;
        }
        else if((userChoice == 1 && compChoice == 3) || 
                (userChoice == 2 && compChoice == 1) ||
                (userChoice == 3 && compChoice == 2))
        {
            cout << "You Won!" << endl ;
            userScore++;
            cout << "Your score : " << userScore <<endl ;
            cout << "Computer score : " << compScore <<endl ;
        }
        else
        {
            cout << "Computer Wins!" << endl ;
            compScore++;
            cout << "Your score : " << userScore <<endl ;
            cout << "Computer score : " << compScore <<endl ;
        }
    }
};

int main()
{
    int rounds, i;
    srand(time(0));
    cout << "Enter the no. of rounds you want to play : ";
    cin >> rounds;
    RockPaperScissor rps;
    for(i=1; i<=rounds; i++)
    {
        cout << "===== Round " << i <<" ===="<<endl;
        rps.getInput();

        rps.generateChoice();
        rps.findWinner();
    }
    return 0;
}