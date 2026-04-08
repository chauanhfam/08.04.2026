#pragma once
#include <iostream>
using namespace std;
void fillArray(int** arr, int rows, int cols)
{
	srand(time(0));
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = rand() % 2;
		}
	}
}
void print2dArray(int** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}
bool hasfreeSeat(int** arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 1)
			{
				return true;
			}
		}
	}
	return false;
}
void countSeats(int** arr, int rows, int cols, int& freeSeats, int& busySeats)
{
	
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 1)
			{
				busySeats++;
			}
			else
			{
				freeSeats++;
			}
		}
	}
}
int countRowsFree(int** arr, int rows, int cols)
{
	int count = 0;
	for (int i = 0; i < rows; i++)
	{
		bool allFree = true;
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 1)
			{
				allFree = false;
				break;
			}
		}
		if (allFree)
		{
			count++;
		}
	}
	return count;
}
void countSumFree(int** arr, int rows, int cols)
{
	int sum ;
	for (int i = 0; i < rows; i++)
	{
		sum = 0;
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] == 0)
			{
				sum++;
			}
		}
		cout << i << " : " << sum << endl;
	}
	
}
void clear(int**& arr, int rows)
{
	for (int i = 0; i < rows; i++)
	{
		delete[] arr[i];
		arr[i] = nullptr;
	}
	delete[] arr;
	arr = nullptr;
}