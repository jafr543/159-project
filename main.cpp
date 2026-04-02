#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }


void Matrixnumbers(int arr[3][3],short Rows,short Cols){


for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

        arr[i][j] = randomnumber(1,100);

    }
    }
    }

void printMatrix(int arr[3][3],short Rows,short Cols){

for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

      cout << setw(3) << (arr[i][j] = randomnumber(1,100)) << "    \t";

    }cout << endl;
    }
    }

int main()
{
srand((unsigned)time(NULL));

int arr[3][3];

cout << "The Following 3x3 Matrix: \n";
Matrixnumbers(arr,3,3);
printMatrix(arr,3,3);

}
