#include <iostream>
#include <iomanip>
#include <limits>
#include <mutex>
#include <condition_variable>
#include <thread>
#include <cmath>
#include <chrono>
#include <vector>
#include <Eigen/Dense>

double direct(double x) {
  return std::sqrt(x + 1) - std::sqrt(x);
}
double stable(double x) {
  return 1/(std::sqrt(x + 1) + std::sqrt(x));
}

void absolute_discrepancy() {
  for (int k = 0; k < 20; k++) {
    double x = std::pow(10, k);
    std::cout << k << " : " << static_cast<double>(std::abs(direct(x) - stable(x))) << std::endl;
  }
}

void relative_discrepancy() {
  for (int k = 0; k < 20; k++) {
    double x = std::pow(10, k);
    std::cout << k << " : " << static_cast<double>(std::abs(direct(x) - stable(x)) / std::abs(stable(x))) << std::endl; 
  }
}

double naive_sum(const std::vector<double>& values) {
  double value = 0;
  for (int i = 0; i < values.size(); ++i) {
    value += values.at(i);
  }
  return value;
}

double reverse_sum(const std::vector<double>& values) {
  double value = 0;
  for (int i = 999'999; i >= 0; --i) {
    value += values.at(i);
  }
  return value;
}
