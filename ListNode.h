/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
Holds data for DBLlist
*/
#ifndef LIST_NODE_H
#define LIST_NODE_H

#include <cstdlib>
#include <iostream>
using namespace std;


template <typename T>
class ListNode{
public:
  ListNode(T data);
  virtual ~ListNode();
  T getData();
  template <typename S>
  friend class DblList;
  template <typename S>
  friend class PQueue;
private:
  T m_data;
  ListNode<T>* m_next;
  ListNode<T>* m_prev;
};

template <typename T>
ListNode<T>::ListNode(T data){
  m_data = data;
  m_next = NULL;
  m_prev = NULL;
}

template <typename T>
ListNode<T>::~ListNode(){
  m_next = NULL;
  m_prev = NULL;
}
template <typename T>
T ListNode<T>::getData(){
  return m_data;
}

#endif
