#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

#define DATA_DIRECTORY "data"

namespace fs = std::filesystem;


std::vector<int> read_fd(std::string name) {
  const fs::path dir = DATA_DIRECTORY;
  const fs::path fpath = dir / name;
  std::vector<int> res;
  
  std::ifstream file(fpath);
  std::string buffer;

  while (std::getline(file, buffer)) {
    auto value = std::stoi(buffer);
    res.push_back(value);
  }

  return res;
}
