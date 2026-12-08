#include <CGAL/Simple_cartesian.h>
#include <CGAL/Exact_predicates_inexact_constructions_kernel.h>
#include <vector>
#include <algorithm>

typedef CGAL::Exact_predicates_inexact_constructions_kernel Kernel;
typedef Kernel::Point_2 Point_2;
typedef Kernel::Segment_2 Segment_2;

long factorial(int n) {
  if (n < 0) {
    std::cout << "cannot be negative number\n";
    return 0.0;
  }
  if (n == 0 or n == 1) {
    return 1.0;
  }
  long fact = 1.0;
  for (int i = 2; i < n+1; ++i) {
    fact *= i;
  }
  return fact;
}

long all_segments_possible(std::vector<Point_2>& points) {
  // just Comb(n, k) = n! / (k!(n-k)!)
  int n = points.size();
  int k = 2;
  long num = factorial(n);
  long denom = factorial(k) * factorial(n-k);
  std::vector<Segment_2> segments;
  for (int i = 0; i < points.size(); i++) {
  }

  return num / denom;
}

void print_points(std::vector<Point_2> points) {
  for (int i = 0; i < points.size(); ++i) {
    std::cout << "x: " << points.at(i).x() << " | y: " << points.at(i).y() << std::endl;
  }
  return;
}

int main(int argc, char** argv) {

  Point_2 p(1, 1), q(10, 10), r(-1, 10), w(-2, 5);
  Point_2 m(5, 9);
  std::vector<Point_2> points{p, q, r, w, m};
  print_points(points);
  std::cout << "Possible segments: " << all_segments_possible(points) << std::endl;

  return 0;
}
