#include "../include/hash.hpp"

int main() {
  HashTable h(10);
  h.insert(15);
  h.insert(10);
  h.insert(115);
  h.insert(215);
  h.search(215) ? std::cout << "Found" << std::endl
                : std::cout << "Not Found" << std::endl;
  h.search(10) ? std::cout << "Found" << std::endl
               : std::cout << "Not Found" << std::endl;
  h.search(115) ? std::cout << "Found" << std::endl
                : std::cout << "Not Found" << std::endl;
  h.search(15) ? std::cout << "Found" << std::endl
               : std::cout << "Not Found" << std::endl;
  h.search(13) ? std::cout << "Found" << std::endl
               : std::cout << "Not Found" << std::endl;
  std::cout << "Hello world!" << std::endl;
  h.display();
  return 0;
}