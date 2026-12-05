#ifndef NODE_HPP
#define NODE_HPP

#include <iostream>

class Node {
 public:
  int key;
  Node* next;
  Node(int key);
};

#endif  // NODE_HPP