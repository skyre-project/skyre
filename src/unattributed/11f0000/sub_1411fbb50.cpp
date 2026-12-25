// name: SegmentSegmentIntersect2D  // src: GUESS (confidence: low) (2D orientation tests on two segments with epsilon tolerance, interpolates a 3D hit point; no callers)
// sub_1411fbb50: 2D segment intersection test with tolerance and 3D point interpolation
#include <math.h>

extern "C" bool sub_1411fbb50(const float* segA0 /* src: GUESS (medium) */, const float* segA1 /* src: GUESS (medium) */, const float* segB0 /* src: GUESS (medium) */, const float* segB1 /* src: GUESS (medium) */, float eps /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */, bool* flagA /* src: GUESS (low) */, bool* flagB /* src: GUESS (low) */) {
    float b1y = segB1[1];  // src: GUESS (high)
    float b0y = segB0[1];  // src: GUESS (high)
    float b1x = segB1[0];  // src: GUESS (high)
    float b0x = segB0[0];  // src: GUESS (high)
    float a1x = segA1[0];  // src: GUESS (high)
    float a1y = segA1[1];  // src: GUESS (high)
    float a0x = segA0[0];  // src: GUESS (high)
    float a0y = segA0[1];  // src: GUESS (high)

    float side0 = (a0x - b1x) * (a1y - b1y) - (a1x - b1x) * (a0y - b1y);  // src: GUESS (medium)
    float side1 = (a0x - b0x) * (a1y - b0y) - (a1x - b0x) * (a0y - b0y);  // src: GUESS (medium)
    float side2 = (b0x - a0x) * (b1y - a0y) - (b0y - a0y) * (b1x - a0x);  // src: GUESS (medium)

    float sideDiff = (side2 + side1) - side0;  // src: GUESS (medium)
    float prod = side1 * side0;  // src: GUESS (medium)
    float epsSq = eps * eps;  // src: GUESS (medium)
    bool cond = epsSq > prod;  // src: GUESS (medium)
    float negEpsSq = -epsSq;  // src: GUESS (medium)

    // Proper crossing: both tests change sign beyond tolerance, interpolate the hit point
    if (prod < negEpsSq && (sideDiff * side2) < negEpsSq) {
        float t = side2 / (side2 - sideDiff);  // src: GUESS (medium)
        hitPoint[0] = (a1x - a0x) * t + a0x;
        hitPoint[1] = (a1y - a0y) * t + a0y;
        hitPoint[2] = (segA1[2] - segA0[2]) * t + segA0[2];
        *flagA = false;
        *flagB = false;
        return true;
    }

    // Near-touching case: an endpoint lies within tolerance
    if (cond) {
        bool inside7 = eps > fabsf(side2);  // src: GUESS (medium)
        *flagA = inside7;
        bool inside8 = eps > fabsf(sideDiff);  // src: GUESS (medium)
        *flagB = inside8;
        if (inside8 || *flagA != inside8) {
            float t = side2 / (side2 - sideDiff);  // src: GUESS (medium)
            hitPoint[0] = (segA1[0] - segA0[0]) * t + segA0[0];
            hitPoint[1] = (segA1[1] - segA0[1]) * t + segA0[1];
            hitPoint[2] = (segA1[2] - segA0[2]) * t + segA0[2];
            return true;
        }
    }

    return false;
}
