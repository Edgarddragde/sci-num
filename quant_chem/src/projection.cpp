#include "projection.h"



double cross_product(Vector_2 u, Vector_2 v) {
  return u.x()*v.y() - u.y()*v.x();
}

double dot_product(Vector_2 u, Vector_2 v) {
  return u.x() * v.x() + u.y() * v.y();
}

double magnitude(Vector_2 v) {
  return std::sqrt((v.x() * v.x()) +  (v.y() * v.y()));
}


Vector_2 scale(Vector_2 v, double k) {
  return Vector_2{v.x()*k, v.y()*k};
}

Vector_2 unit_vector(Vector_2 v) {
  return scale(v, 1/magnitude(v));
}

double component(Vector_2 u, Vector_2 v) {
  double dot_prod = dot_product(u, v);
  double mag = magnitude(v);
  return dot_prod/mag;
}

Vector_2 projection(Vector_2 u, Vector_2 v) {
  return scale(unit_vector(v), component(u, v));
}

Point_2 projection(Point_2 q, Segment_2 s) {
  Vector_2 v0{s[0], s[1]};
  Vector_2 v1{s[0], q};
  Vector_2 proj_v = projection(v1, v0);
  return Point_2{s[0].x()+proj_v.x(), s[0].y()+proj_v.y()};
}

Point_2 projection(Vector_2 u, Segment_2 s) {
  Vector_2 v{s[0], s[1]}; 
  Vector_2 proj = projection(u, v);
  return Point_2{0, 0};
}

