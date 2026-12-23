#include <iostream>
#include <string>
#include "day1.hpp"
#include "day2.hpp"
#include "utils.hpp"

int main(int argc, char* argv[]) {

  if (argc != 2) {
    std::cerr << "Expected 2 arguments." << "\n";
    return 1;
  } 

  std::string day = argv[1];

  if (day == "day1") {
    const std::vector<int> input = read_fd_vec("input-day1.txt");
    const int result = solution(input);
    std::cout << "Answer is: " << result << "\n";
  } else if (day == "day2") {
    const std::string input = read_fd_string("input-day2.txt");
    const int result = solution(input);
    std::cout << "Answer is: " << result << "\n";
  } else {
    std::cout << "Bad input\n";
    return 1;
  }

  return 0;
}
