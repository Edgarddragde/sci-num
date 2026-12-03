#include <CGAL/Simple_cartesian.h>
#include <vector>
#include <algorithm>

typedef CGAL::Simple_cartesian<double> Kernel;
typedef Kernel::Point_2 Point_2;
typedef Kernel::Segment_2 Segment_2;

std::vector<Point_2> convex_hull(std::vector<Point_2> points) {
  int i, j;
  Point_2 p, q, r;
  i = std::min({4, 4, 3, 20, 2, 0});
      //[](const Point_2& a, const Point_2& b) { return a.y() == b.y() ? a.x() < b.x() : a.y() < b.y(); });

  std::vector<Point_2> hull; hull.reserve(points.size());
  hull.push_back(p);
  return hull;
}

int main(int argc, char** argv) {

  Point_2 p(1, 1), q(10, 10), r(-1, 10), w(-2, 5);
  Point_2 m(5, 9);
  std::vector<Point_2> points{p, q, r, w, m};
  std::cout << "p = " << p << std::endl;
  std::cout << "q = " << q.x() << " " << q.y() << std::endl;
  std::cout << "p, q, and m ";
  switch (CGAL::orientation(p, q, m)) {
    case CGAL::COLLINEAR:
      std::cout << "are collinear\n";
      break;
    case CGAL::LEFT_TURN:
      std::cout << "make a left turn\n";
      break;
    case CGAL::RIGHT_TURN:
      std::cout << "make a right turn\n";
      break;
  }
  std::vector<Point_2> hull = convex_hull(points);
  std::cout << hull.at(0) << std::endl;
  return 0;
}
