#include <bits/stdc++.h>

using namespace std;

constexpr int sz = 141;
char input[sz][sz];

bool checkSquare(int i, int j, int squareSize) {
  if (input[i][j] == '#' && input[i + squareSize][j] == '#' &&
      input[i][j + squareSize] == '#' &&
      input[i + squareSize][j + squareSize] == '#')
    return true;
  else
    return false;
}

int main() {
  freopen("input-03", "r", stdin);

  for (int i = 0; i < sz; i++) {
    for (int j = 0; j < sz; j++) {
      cin >> input[i][j];
    }
  }

  int res = 0;

  for (int squareSize = 1; squareSize < sz; squareSize++) {
    for (int squareI = 0; squareI < sz - squareSize; squareI++) {
      for (int squareJ = 0; squareJ < sz - squareSize; squareJ++) {
        if (checkSquare(squareI, squareJ, squareSize)) res++;
      }
    }
  }

  cout << res;
}
