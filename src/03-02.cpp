#include <bits/stdc++.h>

using namespace std;

constexpr int sz = 141;
char input[sz][sz];

bool checkSquare(int i, int j, int squareSize, int rot) {
  if (input[i + rot][j] == '#' && input[i + squareSize][j + rot] == '#' &&
      input[i + squareSize - rot][j + squareSize] == '#' &&
      input[i][j + squareSize - rot] == '#')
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

  long long res = 0;

  for (int squareSize = 1; squareSize < sz; squareSize++) {
    for (int squareI = 0; squareI < sz - squareSize; squareI++) {
      for (int squareJ = 0; squareJ < sz - squareSize; squareJ++) {
        for (int rot = 0; rot < squareSize; rot++) {
          if (checkSquare(squareI, squareJ, squareSize, rot)) res++;
        }
      }
    }
  }

  cout << res;
}
