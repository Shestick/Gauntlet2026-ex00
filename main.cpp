#include <iostream>
#include "Vec2.hpp"

int main(){
    const Vec2 testVec(3,4);
    Vec2 testVec2(1,2);
    std::cout << "a = (" << testVec.x() << "," << testVec.y() << "), length = " << testVec.length() << '\n';
    std::cout << "b = (" << testVec2.x() << "," << testVec2.y() << "), length = " << testVec2.length() << '\n';

    Vec2 testVec3 = testVec.plus(testVec2);
    std::cout << "a + b = (" << testVec3.x() << "," << testVec3.y() << ")" << '\n';

    testVec2.setX(10);
    std::cout << "b now (" << testVec2.x() << "," << testVec2.y() << ")" << '\n';
    return 0;
}