#include<iostream>
#include<iomanip>
#include<cstdlib>
#include<ctime>
using namespace std;

void guess_the_number();
void rock_paper_scissors();

int main()
{
    string password, password_choice, new_game;
    int game_choice;

    srand(time(0));

    cout << setfill('=') << setw(40) << "" << " GAME HUB " << setw(40) << "" << endl;
    cout << "\n\nLet's figure it out who is behind that screen" << endl;

    repeat:

    cout << "Enter your Password Pal ;)\nPASSWORD: ";
    cin >> password;

    if( password == "game@123")
    {
      cout << "\n\nWelcome buddy! you are now logged in\nLet's get started!\n" << endl;

      while(true)
      {
      cout << "1. Guess the Number\n2. Rock Paper Scissors\n3. Exit\n" << endl;
      do
      {
       cout << "Which game would you like to play? (1/2/3): ";
       cin >> game_choice;

       if(game_choice < 1 || game_choice  > 3)
       {
        cout << "\nInvalid choice! Please enter a valid option." << endl;
       }
      }
      while(game_choice <1 || game_choice >3);


      switch(game_choice)
          {
            case 1:
              cout << setfill('=') << setw(40) << "" << " GUESS THE NUMBER " << setw(40) << "" <<endl;
              guess_the_number();
              break;

            case 2:
              cout << setfill('=') << setw(40) << "" << " ROCK PAPER SCISSORS " << setw(40) << "" <<endl;
              cout << "Choices for game\nr =Rock\np =Paper\ns =Scissors" << endl;
              rock_paper_scissors();
              break;

            case 3:
              cout << "Exiting..." << endl;
              break;

            default:
              cout << "Invalid choice!" << endl;
              break;
           }
           if(game_choice == 3)
           {
            break;
           }
           do
           {
            cout << "Would you like to play another game? (yes/no): ";
            cin >> new_game;

            if(new_game != "yes" && new_game != "no")
            {
             cout << "Invalid choice! Please type yes or no." << endl;
            }
           }
           while(new_game != "yes" && new_game != "no");

           if(new_game == "no")
           {
             cout << "Alright! see you soon :-)" << endl;
             break;
           }
    }
    }
    else
        {
           cout << "OOPS! you entered the wrong password pal" << endl;

           while(true)
            {
               cout<< "Wanna try again?\n (yes/no): ";
               cin >> password_choice;

               if( password_choice == "yes" || password_choice == "no" )
                {
                  if( password_choice == "yes" )
                  {
                    goto repeat;
                  }
                 else
                  {
                    cout << "Alright! see you soon :-)" << endl;
                    break;
                  }
                }
                 else
                 {
                  cout << "Invalid choice buddy"<<endl;
                 }
             }
         }

    return 0;
}

void guess_the_number()
{
    char range_choice;
    int max, secret, guess, attempts = 0;

    do
    {
        cout << "Enter the range of numbers from the following:\na) 1-100\nb) 1-1000\nc) 1-10000\nEnter your choice (a/b/c): ";
        cin >> range_choice;

        if(range_choice != 'a' && range_choice != 'b' && range_choice != 'c')
        {
            cout << "Invalid choice! Please enter a valid option." << endl;
        }
    }
    while(range_choice != 'a' && range_choice != 'b' && range_choice != 'c');

    switch(range_choice)
    {
        case 'a':
            max = 100;
            break;
        case 'b':
            max = 1000;
            break;
        case 'c':
            max = 10000;
            break;
    }

    secret = rand() % max + 1;
    cout << "\nI have picked a number between 1 and " << max << ". Try to guess it!" << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if(guess < secret)
        {
            cout << "Too low! Try again." << endl;
        }
        else if(guess > secret)
        {
            cout << "Too high! Try again." << endl;
        }
        else
        {
            cout << "Correct! You guessed it in " << attempts << " attempts." << endl;
        }
    } while(guess != secret);
}

void rock_paper_scissors()
{
    char player, computer = 'r';
    int round, computer_pick, player_score = 0, computer_score = 0;

    cout << "\nWe will play 3 rounds." << endl;

    for(round = 1; round <= 3; round++)
    {
        cout << "\nRound " << round << endl;

        do
        {
            cout << "Enter your choice (r/p/s): ";
            cin >> player;

            if(player != 'r' && player != 'p' && player != 's')
            {
                cout << "Invalid choice! Please enter r, p or s." << endl;
            }
        } while(player != 'r' && player != 'p' && player != 's');

        computer_pick = rand() % 3;

        switch(computer_pick)
        {
            case 0:
                computer = 'r';
                cout << "Computer chose Rock" << endl;
                break;
            case 1:
                computer = 'p';
                cout << "Computer chose Paper" << endl;
                break;
            case 2:
                computer = 's';
                cout << "Computer chose Scissors" << endl;
                break;
        }

        if(player == computer)
        {
            cout << "It's a tie!" << endl;
        }
        else if((player == 'r' && computer == 's') ||
                (player == 'p' && computer == 'r') ||
                (player == 's' && computer == 'p'))
        {
            cout << "You win this round!" << endl;
            player_score++;
        }
        else
        {
            cout << "Computer wins this round!" << endl;
            computer_score++;
        }
    }

    cout << "\nFinal score: You " << player_score << " - " << computer_score << " Computer" << endl;

    if(player_score > computer_score)
    {
        cout << "You are the winner!" << endl;
    }
    else if(computer_score > player_score)
    {
        cout << "Computer is the winner!" << endl;
    }
    else
    {
        cout << "The game is a draw!" << endl;
    }
}