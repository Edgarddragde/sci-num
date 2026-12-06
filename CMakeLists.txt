cmake_minimum_required(VERSION 3.16)
project(scientific_computing LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Eigen3 REQUIRED)
find_package(CGAL REQUIRED)
find_package(GMP REQUIRED)
find_package(MPFR REQUIRED)

add_executable(scientific src/main.cpp)

target_include_directories(scientific PRIVATE include)
target_link_libraries(scientific PRIVATE 
  Eigen3::Eigen
  CGAL::CGAL
  ${GMP_LIBRARIES}
  ${MPFR_LIBRARIES}
)
