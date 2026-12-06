#include "entry.h"


int main() {

  std::cout << std::setprecision(17);
  double machine_epsilon = std::numeric_limits<double>::epsilon();
  double eps = 1.0;
  double one = 1.0;
  double a = (double)std::pow(10, 16);
  double b = static_cast<double>(-1 * std::pow(10, 16));
  int c = 1;
  std::cout << "(a+b)+c = " << (a + b) + c << std::endl;
  std::cout << "a + (b+c) = " << a + (b + c) << std::endl;

  std::vector<double> values(1'000'001, 1.0);
  values.at(0) = 1e16;

  std::cout << "Regular sum: " << naive_sum(values) << std::endl;
  std::cout << "Reverse sum: " << reverse_sum(values) << std::endl;
  std::cout << "Absolute Error: " << std::abs(naive_sum(values) - reverse_sum(values)) << std::endl;
  std::cout << "Relative Error: " << std::abs((naive_sum(values) - reverse_sum(values)) / reverse_sum(values)) << std::endl;


  //absolute_discrepancy();
  //relative_discrepancy();
  //const auto start = std::chrono::steady_clock::now();
  //std::chrono::duration<double, std::milli> elapsed(0.0);
  /*
  while (elapsed.count() < 10.0) {
    if (static_cast<float>(eps + 1) == 1.0) break;
    eps /= 2;
    iter++;
    auto end = std::chrono::steady_clock::now();
    elapsed = end - start;
  }
  std::cout << "Epsilon: " << eps << "\nEpsilon + 1: " << static_cast<float>(eps + 1) << "\nIterations: " << iter << std::endl;
  */
  return 0;
}
