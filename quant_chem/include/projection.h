#ifndef CGAL_L
#define CGAL_L
#include <CGAL/Exact_predicates_inexact_constructions_kernel.h>
#include <cmath>



typedef CGAL::Exact_predicates_inexact_constructions_kernel Kernel;
typedef Kernel::Point_2 Point_2;
typedef Kernel::Segment_2 Segment_2;
typedef Kernel::Vector_2 Vector_2;

double component(Vector_2 u, Vector_2 v);
Vector_2 projection(Vector_2 u, Vector_2 v);

Point_2 projection(Point_2 q, Segment_2 s);
Point_2 projection(Vector_2 u, Segment_2 s);

#endif
