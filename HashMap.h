#ifndef HASH_MAP_H
#define HASH_MAP_H

#include <string>
#include <limits>
#include <stdexcept>
#include <iostream>
using namespace std;

struct KeyValuePair{
  KeyValuePair();
  KeyValuePair(int k, int v);
  KeyValuePair(const KeyValuePair& kv);
  virtual ~KeyValuePair();
  int m_key;
  int m_value;
};

class HashMap{
public:
  HashMap();
  virtual ~HashMap();
  void put(int key);
  void put(int key, int value);
  int get(int key);
  int remove(int key);
  int size();
  bool contains(int key);
  void print();
private:
  KeyValuePair* m_array;
  int m_size;
  int m_max_elements;
  const static double LOAD_FACTOR;
  int hashKey(int key);
  int containsHelper(int key);
  void resizeIfNeeded();

};


#endif
