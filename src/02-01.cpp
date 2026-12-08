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

int main() {
  freopen("input-02", "r", stdin);

  char c;
  int curIdx = 0, dist = 0, charIdx;
  while (cin >> c) {
    charIdx = getIdx(c);
    if (charIdx > curIdx) {
      dist += charIdx - curIdx;
    } else {
      dist += 6 - curIdx + charIdx;
    }

    curIdx = charIdx;
  }

  cout << dist;
}
