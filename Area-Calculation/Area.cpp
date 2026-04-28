#include "Area.h"
#include <cmath>

using namespace shapes; 

    float Area::calculateSquareArea(const Square& s) {
        return s.getSide() * s.getSide();
    }

    float Area::calculateTriangleArea(const Triangle& t) {
        return 0.5f * t.getBase() * t.getHeight();
    }

    float Area::calculateCircleArea(const Circle& c) {
        return M_PI * c.getRadius() * c.getRadius();
    }
