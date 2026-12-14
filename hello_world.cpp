#include <iostream>
#include <string>

int
main()
{
  std::string name;
  // Prompt the user for a name.
  std::cout << "Enter your name: " << std::endl;
  if (!std::getline(std::cin, name))
    return 1;
  // Print the personalized greeting.
  std::cout << "Hello world from " << name << std::endl;
}
