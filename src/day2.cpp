#include <string>

int solution(std::string input) {
  std::string seq = "roygbv";
  int i = 0;

  for (auto c: input) {
    i++;
    while (seq[i % 6] != c) {
      i++;
    }
  }

  return i;
}
