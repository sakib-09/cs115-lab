// Name:
// Student Number:
// Date:

// Filename: LinkedList.cpp

// Note: This implementation of LinkedList is based on
// Chapter 4 of Bruno R. Preiss's Textbook:
// "Data Structures and Algorithms with Object-Oriented Design Patterns in C++"

#include "LinkedList.h"
#include <cassert>
using namespace std;

//---------------------------------------------------
//List Element Members
//---------------------------------------------------
ListElement::ListElement(int _datum, ListElement *_next) : datum(_datum), next(_next)
{
}

int ListElement::getDatum() const
{
  return datum;
}

ListElement const *ListElement::getNext() const
{
  return next;
}

//---------------------------------------------------
//LinkedList Members
//---------------------------------------------------
LinkedList::LinkedList() : head(0)
{
}

void LinkedList::insertItem(int item)
{
  ListElement *currPtr = head;
  ListElement *prevPtr = nullptr; //prevPtr points to the element before currPtr in the list
  ListElement *newNodePtr;        // points to a new node

  while (currPtr != nullptr && item > currPtr->datum)
  {
    prevPtr = currPtr;
    currPtr = currPtr->next;
  }

  newNodePtr = new ListElement(item, currPtr);

  if (prevPtr == nullptr) // insert at the beginning
    head = newNodePtr;
  else
    prevPtr->next = newNodePtr;
}

void LinkedList::makeList()
{
  int input;
  ListElement *currPtr;
  ListElement *newNodePtr;

  cout << "Enter values for a linked list, one per line." << endl;
  cout << "Enter 999 to end the list." << endl;

  cin >> input;
  //Adding elements to end so that "next" will be nullptr
  newNodePtr = new ListElement(input, nullptr);
  head = newNodePtr; //assign head to the first Node
  currPtr = head;
  cin >> input;

  while (input != 999)
  {
    newNodePtr = new ListElement(input, nullptr);
    currPtr->next = newNodePtr; //link the new node to list
    currPtr = newNodePtr;       //move the currPtr so it is at end of list
    cin >> input;
  }
}

void LinkedList::appendItem(int item)
{
  // REMOVE the cout statement on line 88
  // then write your code here!
  cout << "You must implement this function" << endl;
}

void LinkedList::deleteItem(int item)
{
  // REMOVE the cout statement on line 95
  // then write your code here!
  cout << "You must implement this function" << endl;
}

void LinkedList::printList()
{
  // REMOVE the cout statement on line 102
  // then write your code here!
  cout << "You must implement this function" << endl;
}