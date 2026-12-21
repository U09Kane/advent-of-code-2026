#include <iostream>
#include "day1.hpp"
#include "utils.hpp"

int main(int argc, char* argv[]) {

  if (argc != 2) {
    std::cerr << "Expected 2 arguments." << "\n";
    return 1;
  } 

  std::string day = argv[1];

  if (day == "day1") {
    const std::vector<int> input = read_fd("input-day1.txt");
    const int result = solution(input);
    std::cout << "Answer is: " << result << "\n";
  }

  return 0;
}
