#include <bits/stdc++.h>

using namespace std;

// (r), (o), (y), (g), (b), (v).

string chars = "roygbv";
int charCount = 6;

int getCharsNeeded(string_view barcode) {
  for (int l = 1; l <= barcode.length(); l++) {
    string chars = string(barcode.substr(0, l));
    for (int segment = 0; segment <= barcode.length() / l; segment++) {
      int segmentStart = l * segment;

      for (int i = 0; i < l && i + segmentStart < barcode.length(); i++) {
        if (chars[i] == '?') {
          if (barcode[i + segmentStart] != '?') {
            chars[i] = barcode[i + segmentStart];
          }
        } else {
          if (chars[i] != barcode[i + segmentStart] &&
              barcode[i + segmentStart] != '?') {
            goto not_valid;
          }
        }
      }
    }
    return l;
  not_valid:;
  }

  return -1;
}

int main() {
  freopen("input-04-02", "r", stdin);
  int res = 0;
  string barcode;
  while (cin >> barcode) {
    res += getCharsNeeded(barcode);
  }

  cout << res;
}
