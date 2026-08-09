#include <cmath>
#include "Vec2.hpp"

float Vec2::length() const {return sqrt(pow(m_x, 2)+pow(m_y, 2));}
Vec2 Vec2::plus(const Vec2& vecAdded) const {
    return Vec2(m_x+vecAdded.x(), m_y+vecAdded.y());
}
