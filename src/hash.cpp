#include "../include/hash.hpp"

HashTable::HashTable(int size) {
  this->size = size;
  table = new Node*[size];
  for (int i = 0; i < size; i++) {
    table[i] = nullptr;
  }
}

int HashTable::hashFunction(int key) {
  int index = key % size;
  return index;
}

void HashTable::insert(int key) {
  int index = hashFunction(key);
  Node* newNode = new Node(key);
  newNode->next = table[index];
  table[index] = newNode;
}

bool HashTable::search(int key) {
  int index = hashFunction(key);
  Node* current = table[index];
  while (current != nullptr) {
    if (current->key == key) {
      return true;
    }
    current = current->next;
  }
  return false;
}

void HashTable::display() {
  for (int i = 0; i < size; i++) {
    Node* current = table[i];
    std::cout << "index " << i << " : ";
    while (current != nullptr) {
      std::cout << current->key << " --> ";
      current = current->next;
    }
    std::cout << std::endl;
  }
}

HashTable::~HashTable() {
  for (int i = 0; i < size; i++) {
    Node* current = table[i];
    while (current != nullptr) {
      Node* temp = current;
      current = current->next;
      delete temp;
    }
    std::cout << std::endl;
  }
  delete[] table;
}
