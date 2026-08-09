#pragma once

class Vec2{
public:
    Vec2(float x, float y): m_x(x), m_y(y){}
    float x() const{return m_x;}
    float y() const{return m_y;}
    float length() const;
    Vec2 plus(const Vec2&) const;
    void setX(float x) {m_x = x;}
    void setY(float y) {m_y = y;}
private:
    float m_x;
    float m_y;
};