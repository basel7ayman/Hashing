#ifndef HASH_CPP
#define HASH_CPP

#include "../include/node.hpp"

class HashTable {
  int size;
  Node** table;

 public:
  HashTable(int size);
  int hashFunction(int key);
  void insert(int key);
  bool search(int key);
  void display();
  ~HashTable();
};

#endif  // HASH_CPP