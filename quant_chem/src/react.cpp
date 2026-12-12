#include "conversions.h"
#include "cgal.h"

void step(double& a, double& b, double k_forward, double k_reverse, double dt) {
  const double forward_rate = k_forward * a;
  const double reverse_rate = k_reverse * b;
  std::cout << "k_for * a == k_rev * b -> " << (forward_rate == reverse_rate) << " forward > " << forward_rate << " | reverse > " << reverse_rate << std::endl;
  const double converted = (forward_rate-reverse_rate) * dt;

  a -= converted;
  b += converted;
}


int main(int argc, char* argv[]) {
  int time;
  double a,b, gains, dt;
  if (argc != 4) {
    std::cout << "./quant_chem time gains step-sec\n";
    return -1;
  }
  time = ctoi(argv[1]);
  gains = ctod_(argv[2]);
  dt = ctod_(argv[3]);
  a = 1.0;
  b = 0.0;
  const double k_reverse = 0.25;
  for (int second = 1; second <= time; ++second) {
    double t = second * dt;
    double exact_a = 1.0 * std::exp(-0.2 * t);
    step(a, b, gains, k_reverse, dt);
    std::cout << t << "s | A=" << a << ", B=" << b << std::endl;
    std::cout << "\tError: " << error(a, exact_a) << std::endl;
    std::cout << "\ta=" << a << " | exact_a=" << exact_a << std::endl;
  }
  
  return 0;
}
