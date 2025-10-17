#pragma once
#include <iostream>
#include <string>
#include <random>

using std::cout;
using std::cin;
using std::string;


class Data
{
public: // Member functions
	Data(); // member constructor


	//setters / getters
	void setCustomerNumber();

	void setServiceTime();

	void setTotalTime();

	int getCustomerNumber();

	int getServiceTime();

	int getTotaltime();
	//***********************//



	~Data(); // data destructor
private:
	int customerNumber; // Unique identifier; starts at 1; after 24 hours should be reset to 1
	int serviceTime; // Random time; varies between express and normal lanes; units in
	// minutes
	int totalTime; // totalTime = serviceTime + sum of serviceTimes of customers in line
	// before this customer; units in minutes
}; // This memory needs to be allocated on the heap!






class QueueNode
{
public: // Member functions
	QueueNode(); //QueueNode Constructor






	~QueueNode();//QueueNode destructor
private:
	Data* pData; // The memory for Data will need to be allocated on the heap as well!
	QueueNode* pNext;
};



class Queue
{
public: // Member functions

	Queue(); // constructor

	bool isEmpty(); // checks if the queue is empty

	bool enqueue(const int newData); // adds item to the "back" of the queue

	int dequeue(); // removes item at "front" of queue

	void printQueue(); // prints the entire queue

	QueueNode* getpHead(); // gets the current pHead




	~Queue();
private:
	QueueNode* pHead,
		* pTail;
};