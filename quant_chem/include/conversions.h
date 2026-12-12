#include <iostream>
#include <vector>
#include <cmath>

double error(double a, double b) {
  return std::abs(a - b);
}

double ctod_(char *s) {
  int i = 0;
  double value = 0.0, ten = 1.0;
  bool decimal = false;
  while (s[i] != '\0') {
    if (s[i] == '.') {
      decimal = true;
      i++;
      continue;
    }
    if (s[i] >= '0' && s[i] <= '9') {
      i++;
      if (decimal) ten /= 10;
    }
    else {
      std::cout << "Not valid number\n";
      return -1;
    }
  }
  while (i > 0) {
    if (s[i-1] == '.') {
      i--;
      continue;
    }
    int temp = s[i-1] - '0';
    value += temp*ten;
    i--;
    ten *= 10;
  }
  return value;
}


int ctoi(char* s) {
  int value = 0, i = 0, ten = 1;
  while (s[i] != '\0') {
    if (s[i] >= '0' && s[i] <= '9') i++;
    else {
      std::cout << "Not valid number\n";
      return -1;
    }
  }
  while (i > 0) {
    int temp = s[i-1] - '0';
    value += temp*ten;
    i--;
    ten *= 10;
  }
  return value;
}
