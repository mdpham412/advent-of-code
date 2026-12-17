#include <bits/stdc++.h>

using namespace std;

enum Operations { Append, Multiply, Divide, Convert, Octal, Backspace };

using Op = tuple<Operations, optional<int>, optional<int>>;

vector<Op> buttons{{Divide, 3, {}},     {Convert, 1, 9},  {Octal, {}, {}},
                   {Multiply, 5, {}},   {Append, 2, {}},  {Convert, 0, 9},
                   {Append, 3, {}},     {Backspace, {}, {}}, {Multiply, 9, {}}};

long long convertDigits(long long input, int from, int to) {
  if (input == 0) return from == 0 ? to : 0;
  long long res = 0, pow = 1;

  while (input > 0) {
    long long digit = input % 10;
    res += (digit == from ? to : digit) * pow;
    input /= 10;
    if (input > 0) pow *= 10;
  }
  return res;
}

long long toOctal(long long input) {
  if (input == 0) {
    return 0;
  }

  long long res = 0;
  long long pow = 1;

  while (input > 0) {
    res += (input % 8) * pow;
    input /= 8;
    if (input > 0) pow *= 10;
  }

  return res;
}

long long applyOp(Op op, long long input) {
  switch (get<0>(op)) {
    case Append:
      return input * 10 + get<1>(op).value();
    case Multiply:
      return input * get<1>(op).value();
    case Divide:
      return input / get<1>(op).value();
    case Convert:
      return convertDigits(input, get<1>(op).value(), get<2>(op).value());
    case Octal:
      return toOctal(input);
    case Backspace:
      return input / 10;
  }

  return -1;
}

void step(unordered_set<long long>& input, unordered_set<long long>& output) {
  for (Op op : buttons) {
    for (long long num : input) {
      output.insert(applyOp(op, num));
    }
  }
}

long long calc(int ops) {
  unordered_set<long long> input = {0}, output;
  for (int i = 0; i < ops; i++) {
    step(input, output);
    input = output;
    output.clear();
  }

  long long sum = 0;
  for (long long i : input) {
    sum += i;
  }
  return sum;
}

int main() {
  cout << calc(3);

  // cout << toOctal(8) << " " << toOctal(10);
}
