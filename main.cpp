#include <iostream>
#include "Point.hpp"

int main() {

Point p1 ;
Point p2(2.5 ,7.0);

Point p3 ;
std::cout << "entrez un point x y: " ;
std::cin >> p3 ;

std::cout << "les points sont: " << p1 << " " << p2 << " " << p3 << std::endl ;

Point c = p1 + p2 ;
Point d = p2 - p1 ;

std::cout << "addition: " << c << " soustraction: " << d << std::endl ;

Point a(1,2), b(1,2), e(2,1) ;
std::cout << "a==b ? " << (a==b) << std::endl ;
std::cout << "a==e ? " << (a==e) << std::endl ;

Point f(9,9) ;
Point g(1,2) ;
g = f ;
std::cout << "g apres affectation: " << g << std::endl ;

g=g ; // auto affectation

return 0 ;
}