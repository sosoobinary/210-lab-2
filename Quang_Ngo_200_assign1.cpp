#include <iostream>
using namespace std;

const int COLS = 5;

int getTotal(int[][COLS], int);
double getAverage(int[][COLS], int);
int getRowTotal(int[][COLS], int);
int getColumnTotal(int[][COLS], int, int);
int getHighestInRow(int[][COLS], int);
int getLowestInRow(int[][COLS], int);

int main()
{
	const int ROWS = 4;


	int testArray[ROWS][COLS] =
	{ { 1,   2,  3,  4,  5 },
	{   6,   7,  8,  9, 10 },
	{  11,  12, 13, 14, 15 },
	{  16,  17, 18, 19, 20 } };


	cout << "The total of the array elements is "
		<< getTotal(testArray, ROWS)
		<< endl;


	cout << "The average value of an element is "
		<< getAverage(testArray, ROWS)
		<< endl;


	cout << "The total of row 0 is "
		<< getRowTotal(testArray, 0)
		<< endl;


	cout << "The total of col 2 is "
		<< getColumnTotal(testArray, 2, ROWS)
		<< endl;


	cout << "The highest value in row 2 is "
		<< getHighestInRow(testArray, 2)
		<< endl;


	cout << "The lowest value in row 2 is "
		<< getLowestInRow(testArray, 2)
		<< endl;

	system("PAUSE");
	return 0;
}


int getTotal(int array[][COLS], int rows)
{
    //Comment 1: This is the total counter to tally each value when the for loops iterate through the array.
	int total = 0;
	for (int i = 0; i < rows; i++) {
	    //Comment 2: addMore is obtained from the array as an int, then is added onto the total. The total is then returned.
		for (int addMore : array[i]) {
			total += addMore;
		}
	}
	return total;
}


double getAverage(int array[][COLS], int rows)
{
    //Comment 3: Using the getTotal function to save duplicate code, the total is divided by the total number of cells to find the average. Variable total is declared as a double to add decimals.
	double total = getTotal(array, rows);
	return total / (sizeof(array[0]));
}


int getRowTotal(int array[][COLS], int rowToTotal)
{
    //Comment 4: Restricted the for loop to a single row by making a single loop, instead of a double. Also prefilled the row in place of a loop.
    int total = 0;
    //Comment 5:  Used a for each loop as it is cleaner and there is no need for an index counter.
    for(int addOn : array[rowToTotal]) {
        total += addOn;
    }
    return total;
}


int getColumnTotal(int array[][COLS], int colToTotal, int rows)
{
    //Comment 6: Same as get RowTotal, except the for loop is not a for each, as the index is needed to iterate the column.
    int total = 0;
    //Comment 7: for loops can be used in both applications, but only the row function can use a for each due to how the array is designed.
    for(int i = 0; i < rows; i++) {
        total += array[i][colToTotal];
    }
    return total;
}


int getHighestInRow(int array[][COLS], int rowToSearch)
{
    //Comment 8: Declared max int and intialized to the first value of the row instead of a default zero to be accurate.
    int max = array[rowToSearch][0];
    for(int a = 0; a < COLS; a++) {
        //Comment 9: Checks if the current value is more than the set max. If so, the max value is set to the accessed value.
        if(max < array[rowToSearch][a]) {
            max = array[rowToSearch][a];
        }
    }
    return max;
}

//Comment 10: Similar to the getHighestInRow, but instead has min value and checks for less than min value if-statement.
int getLowestInRow(int array[][COLS], int rowToSearch)
{
    int min = array[rowToSearch][0];
    for(int a = 0; a < COLS; a++) {
        if(min > array[rowToSearch][a]) {
            min = array[rowToSearch][a];
        }
    }
    return min;
}

