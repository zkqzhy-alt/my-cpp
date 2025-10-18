#include <iostream>
#include <string>
void greet(const std::string* name) {
  if (name != nullptr) {
    std::cout << "Hello, " << *name << "!\n";
  } else {
    std::cout << "Hello, guest!\n";
  }
}

int main() {
  std::string user = "marcos";
  
  greet(&user);      // Output: Hello, marcos!
  greet(nullptr);    // Output: Hello, guest!
}