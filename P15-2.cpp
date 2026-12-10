#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 5;
const int FREE = 0;

void randomize(int arr[], int size);
void makeCard(int card[][SIZE]);
void printCard(int card[][SIZE]);

int main(){
    srand(time(0));

    char again;
    int card[SIZE][SIZE];

    do
    {
        makeCard(card);
        printCard(card);

        cout << "\nAnother card (Y/N)? ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    return 0;
}

void randomize(int arr[], int size){
    for (int i = size - 1; i >= 0; i--)
    {
        int j = rand() % (i + 1);

        int temp = arr[j];  
        arr[j] = arr[i];
        arr[i] = temp;
    } 
}

void makeCard(int card[][SIZE]){
    int nums[15];

    for (int c = 0; c < SIZE; c++){
        for (int i = 0; i < 15; i++)
        {
            nums[i] = 15 * c + i + 1;
        }

        randomize(nums, 15);

        for (int r = 0; r < SIZE; r++)
        {
            card[r][c] = nums[r];
        }
    }
    card[2][2] = FREE;
}

void printCard(int card[][SIZE]){
    cout << "\n";
    cout << setw(5) << "B"
        << setw(5) << "I"
        << setw(5) << "N"
        << setw(5) << "G"
        << setw(5) << "O" << endl;

    for (int r = 0; r < SIZE; r++)
    {
        for (int c = 0; c < SIZE; c++)
        {
            if (r == 2 && c == 2)
            {
                cout << setw(5) << "FREE";
            }
            else
            {
                cout << setw(5) << card[r][c];
            }
        }
        cout << endl;
    }
}