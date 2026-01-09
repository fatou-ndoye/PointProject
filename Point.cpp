#include "Point.hpp"

// constructeur par défaut
Point::Point() {
    x = 0 ;
    y = 0 ;
}

// constructeur avec paramètres
Point::Point(double xx, double yy) {
    x = xx ;
    y = yy ;
}

// getters
double Point::getX() { return x ; }
double Point::getY() { return y ; }

// addition
Point Point::operator+(Point p) {
    Point r ;
    r.x = x + p.x ;
    r.y = y + p.y ;
    return r ;
}

// soustraction
Point Point::operator-(Point p) {
    Point r ;
    r.x = x - p.x ;
    r.y = y - p.y ;
    return r ;
}

// comparaison
bool Point::operator==(Point p) {
    if(x==p.x && y==p.y)
        return true ;
    else
        return false ;
}

// affectation
Point& Point::operator=(Point p) {
    x = p.x ;
    y = p.y ;
    return *this ;
}

// affichage
std::ostream& operator<<(std::ostream& os, Point p) {
    os << "(" << p.x << "," << p.y << ")" ;
    return os ;
}

// lecture
std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y ;
    return is ;
}