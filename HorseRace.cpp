#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int NUM_HORSES = 5;
const int TRACK_LENGTH = 15;

void advance(int horseNum, int* horses);
void printLane(int horseNum, int* horses);
bool isWinner(int horseNum, int* horses);

int main()
{
    int horses[NUM_HORSES] = {0, 0, 0, 0, 0};
    bool raceOver = false;

    srand(time(NULL));

    while (!raceOver)
    {
       
        for (int i = 0; i < NUM_HORSES; i++)
        {
            advance(i, horses);
        }

       
        for (int i = 0; i < NUM_HORSES; i++)
        {
            printLane(i, horses);
        }

       
        for (int i = 0; i < NUM_HORSES; i++)
        {
            if (isWinner(i, horses))
            {
                cout << "Horse " << i << " WINS!!!" << endl;
                raceOver = true;
            }
        }

        cout << "Press enter for another turn";
        cin.get();
    }

    return 0;
}

void advance(int horseNum, int* horses)
{
    int coin = rand() % 2; 

    if (coin == 1 && horses[horseNum] < TRACK_LENGTH - 1)
    {
        horses[horseNum]++;
    }
}

void printLane(int horseNum, int* horses)
{
    for (int i = 0; i < TRACK_LENGTH; i++)
    {
        if (i == horses[horseNum])
        {
            cout << horseNum;
        }
        else
        {
            cout << ".";
        }
    }
    cout << endl;
}

bool isWinner(int horseNum, int* horses)
{
    return horses[horseNum] >= TRACK_LENGTH - 1;
}

