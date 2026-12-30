// name: GFxShape_CheckCurveCrossing  // src: GUESS (confidence: medium) (cuts a quadratic curve where its y turns round and counts the crossings of each part)
// sub_140e26a70: quadratic Bezier Y-monotonic subdivision wrapper for sub_140e26cd0
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" unsigned char GFxShape_CheckMonotonicCurveCrossing(
    float x0, float y0,
    float x1, float y1,
    float x2, float y2,
    float px, float py);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140e26a70(
    float x0, float y0,
    float x1, float y1,
    float x2, float y2,
    float px, float py) {
    if (y1 >= y0 && y2 >= y1) {
        return GFxShape_CheckMonotonicCurveCrossing(x0, y0, x1, y1, x2, y2, px, py);
    }

    float dy0 = y1 - y0;
    float denom = (y1 + y1) - y0 - y2;
    float t;
    if (denom == 0.0f) {
        t = -1.0f;
    } else {
        t = dy0 / denom;
    }

    float q0y = dy0 * t + y0;
    float q0x = (x1 - x0) * t + x0;
    float q1y = (y2 - y1) * t + y1;
    float q1x = (x2 - x1) * t + x1;

    float ry = (q1y - q0y) * t + q0y;
    float rx = (q1x - q0x) * t + q0x;

    float b0x = x0;
    float b0y = y0;
    float b2x = rx;
    float b2y = ry;
    if (y0 > ry) {
        b2x = x0;
        b2y = y0;
        b0x = rx;
        b0y = ry;
    }

    float startX = x2;
    float startY = y2;
    float endX = rx;
    float endY = ry;
    if (ry > y2) {
        startX = rx;
        startY = ry;
        endX = x2;
        endY = y2;
    }

    unsigned char r1 = GFxShape_CheckMonotonicCurveCrossing(startX, startY, q1x, q1y, endX, endY, px, py);
    unsigned char r2 = GFxShape_CheckMonotonicCurveCrossing(b0x, b0y, q0x, q0y, b2x, b2y, px, py);
    return r1 ^ r2;
}
