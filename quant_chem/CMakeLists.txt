cmake_minimum_required(VERSION 3.15)
project(quant_chem LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(CGAL REQUIRED)
find_package(GMP REQUIRED)
find_package(MPFR REQUIRED)

add_executable(quant_chem src/projection.cpp)

target_include_directories(quant_chem PRIVATE include)
target_link_libraries(quant_chem PRIVATE 
  CGAL::CGAL
  ${GMP_LIBRARIES}
  ${MPFR_LIBRARIES}
)
