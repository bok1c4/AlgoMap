#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
  std::string longestCommonPrefix(std::vector<std::string> &strs) {
    if (strs.empty())
      return "";

    std::string prefix = strs[0];

    for (int i = 1; i < strs.size(); i++) {
      // Trim the prefix to match the current word
      while (strs[i].find(prefix) != 0) {
        prefix = prefix.substr(0, prefix.size() - 1);
        if (prefix.empty())
          return "";
      }
    }

    return prefix;
  }
};

int main() {
  Solution solution;
  std::vector<std::string> words = {"flower", "flow",  "flight",
                                    "kurac",  "picka", "govno"};
  std::cout << "Longest Common Prefix: " << solution.longestCommonPrefix(words)
            << std::endl;
  return 0;
}

