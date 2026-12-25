// name: Rect_CenterOnPoint  // src: GUESS (confidence: medium) (moves all four edges by the distance from the middle to the point)
// Moves a rectangle so that its middle lies on the given point; the size stays the same.
#include "types/_nested.h"

struct Rect {
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

extern "C" void sub_14011a320(Rect* rect, const clib::NiPoint2* center) {
    const float moveX = center->x - (rect->left + rect->right) * 0.5f;
    const float moveY = center->y - (rect->top + rect->bottom) * 0.5f;
    rect->bottom += moveY;
    rect->top += moveY;
    rect->left += moveX;
    rect->right += moveX;
}
