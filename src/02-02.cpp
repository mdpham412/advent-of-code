#include <bits/stdc++.h>

using namespace std;

string path = "roygbv";

int getIdx(char c) {
  switch (c) {
    case 'r':
      return 0;
    case 'o':
      return 1;
    case 'y':
      return 2;
    case 'g':
      return 3;
    case 'b':
      return 4;
    case 'v':
      return 5;
    default:
      return -1;
  }
}
int calcDist(int curIdx, int charIdx) {
  if (charIdx > curIdx) {
    return charIdx - curIdx;
  } else {
    return 6 - curIdx + charIdx;
  }
}

int main() {
  freopen("input-02", "r", stdin);

  char c;
  int curIdx = 0, res = 0, charCount = 0;
  unordered_map<char, int> chars;

  while (cin >> c) {
    chars[c]++;
    charCount++;
  }

  for (int i = 0; i < charCount; i++) {
    int maxDist = 0;
    char maxChar;
    for (char c : path) {
      if (chars[c] == 0) continue;
      int dist = calcDist(curIdx, getIdx(c));
      if (dist > maxDist) {
        maxDist = dist;
        maxChar = c;
      }
    }

    res += calcDist(curIdx, getIdx(maxChar));
    curIdx = getIdx(maxChar);
    chars[maxChar]--;
  }

  cout << res;
}
