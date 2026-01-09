#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

class Point {
private:
    double x ;
    double y ;

public:

    Point();                 // constructeur par défaut
    Point(double xx , double yy ); // constructeur avec param

    double getX(); // getter x
    double getY(); // getter y

    Point operator+(Point p); // addition
    Point operator-(Point p); // soustraction

    bool operator==(Point p); // comparaison

    Point& operator=(Point p); // affectation

    friend std::ostream& operator<<(std::ostream& os, Point p); // affichage
    friend std::istream& operator>>(std::istream& is, Point& p); // lecture
};

#endif