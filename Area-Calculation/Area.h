#ifndef AREA_H
#define AREA_H

#include "Square.h"
#include "Triangle.h"
#include "Circle.h"

namespace shapes {
    class Area {
    public:
        static float calculateSquareArea(const Square& s);
        static float calculateTriangleArea(const Triangle& t);
        static float calculateCircleArea(const Circle& c);
    };
}

#endif