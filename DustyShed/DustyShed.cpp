
#include <array>
#include <iostream>
#include <queue>
#include <stack>
std::array<int, 1963> input = {
#include "input.csv"
};

// std::array<int, 21> input = {57, 57, 55, 57, 76, 78, 57, 45, 43, 78, 43,
//                              76, 43, 78, 57, 45, 57, 76, 43, 43, 76};

struct SecondLessPair {
  bool operator()(const std::pair<int, int> &l, const std::pair<int, int> &r) {
    return l.second <= r.second;
  }
};

// O(nlogn) - time complexity
//
template <size_t K>
int first_part(const std::array<int, K>& input) {
  // TODO: change to identify max number in the list
  std::array<int, 1000> frequencies;
  frequencies.fill(0);
  for (int element : input) {
    frequencies[element]++;
  }
  std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                      SecondLessPair>
      sorted;
  for (int i = 0; i < frequencies.size(); i++) {
    if (frequencies[i] > 0) {
      sorted.emplace(i, frequencies[i]);
    }
  }
  int result = 1;
  for (int i = 0; sorted.size() && i < 3; i++) {
    result *= sorted.top().first;
    sorted.pop();
  }
  return result;
}

struct SecondGreaterPair {
  bool operator()(const std::pair<int, int> &l, const std::pair<int, int> &r) {
    return l.second >= r.second;
  }
};

template <size_t K>
int second_part(const std::array<int, K>& input) {
  // TODO: change to identify max number in the list
  std::array<int, 1000> frequencies;
  frequencies.fill(0);
  for (int element : input) {
    frequencies[element]++;
  }
  std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                      SecondGreaterPair>
      sorted;
  for (int i = 0; i < frequencies.size(); i++) {
    if (frequencies[i] > 0) {
      sorted.emplace(i, frequencies[i]);
    }
  }
  int result = 1;
  for (int i = 0; sorted.size() && i < 3; i++) {
    result *= sorted.top().first;
    sorted.pop();
  }
  return result;
}

