// name: ClipSegmentToRect  // src: GUESS (confidence: medium) (segment vs integer rect border intersection)
// sub_140fccc30 -- segment (a2 -> a3) vs integer rectangle a1 {+0 xmin, +4 yhi, +8 xmax, +0xC ylo} clip test.
// Returns 1 and writes a point (x, y, z) to a4 where the segment crosses the rectangle border (the intersection
// nearest to / in the direction of the start), 0 when the segment misses or lies strictly inside.
#include <math.h>

extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140fccc30(int* rect /* src: GUESS (high) */, float* segStart /* src: GUESS (high) */,
                              float* segEnd /* src: GUESS (high) */, float* outPoint /* src: GUESS (high) */) {
    int xmaxI = rect[2];  // src: GUESS (high)
    int xminI = rect[0];  // src: GUESS (high)
    char hit = 0;  // src: GUESS (high)
    if (xminI >= xmaxI) return 0;
    int ylowI = rect[3];  // src: GUESS (high)
    int yhiI = rect[1];  // src: GUESS (high)
    if (ylowI >= yhiI) return 0;

    float startX = segStart[0];  // src: GUESS (high)
    float xmin = (float)xminI;  // src: GUESS (high)
    if (!(startX >= xmin) && xmin > segEnd[0]) return 0;
    float startY = segStart[1];  // src: GUESS (high)
    float ylo = (float)ylowI;  // src: GUESS (high)
    if (!(startY >= ylo) && ylo > segEnd[1]) return 0;
    float xmax = (float)xmaxI;  // src: GUESS (high)
    if (startX > xmax && xmax < segEnd[0]) return 0;
    float yhi = (float)yhiI;  // src: GUESS (high)
    if (startY > yhi && yhi < segEnd[1]) return 0;

    if (startX > xmin && startX < xmax && startY > ylo && startY < yhi && segEnd[0] > xmin && segEnd[0] < xmax && segEnd[1] > ylo &&
        segEnd[1] < yhi)
        return 0;

    float endX = segEnd[0];  // src: GUESS (high)
    float endY = segEnd[1];  // src: GUESS (high)
    if (endX == startX) {
        if (endY == startY) {
            if (startX <= xmax && startX >= xmin && startY <= yhi && startY >= ylo) {
                outPoint[0] = startX;
                hit = 1;
                outPoint[1] = segStart[1];
                outPoint[2] = segStart[2];
            }
            return hit;  // src: GUESS (low)
        }
    } else if (endY != startY) {
        const float BIG = 3.4028234663852886e+38f;
        float ax = BIG, ay = BIG, az = BIG;  // src: GUESS (medium) first intersection point
        float bx = BIG, by = BIG, bz = BIG;  // src: GUESS (medium) second intersection point
        float dy = endY - startY;  // src: GUESS (high)
        unsigned n = 0;  // src: GUESS (high) intersection count
        float dx = endX - startX;  // src: GUESS (high)
        float m = (endY - startY) / (endX - startX);  // src: GUESS (high) slope
        float b = endY - endX * m;  // src: GUESS (high) intercept
        float t = xmin * m + b;  // src: GUESS (medium) candidate crossing
        if (t <= yhi && t >= ylo) {
            ax = xmin;
            ay = t;
            az = 0.0f;
            n = 1;
        }
        t = (yhi - b) / m;
        if (t <= xmax && t >= xmin) {
            if (n) {
                bx = t;
                by = yhi;
                bz = 0.0f;
            } else {
                ax = t;
                ay = yhi;
                az = 0.0f;
            }
            ++n;
        }
        if (n < 2) {
            t = xmax * m + b;
            if (t <= yhi && t >= ylo) {
                if (n) {
                    bx = xmax;
                    by = t;
                    bz = 0.0f;
                } else {
                    ax = xmax;
                    ay = t;
                    az = 0.0f;
                }
                ++n;
            }
            if (n < 2) {
                t = (ylo - b) / m;
                if (t <= xmax && t >= xmin) {
                    if (n) {
                        bx = t;
                        by = ylo;
                        bz = 0.0f;
                    } else {
                        ax = t;
                        ay = ylo;
                        az = 0.0f;
                    }
                    ++n;
                }
            }
        }
        if (!n) return hit;
        hit = 1;
        if (n != 2) {
            outPoint[0] = ax;
            outPoint[1] = ay;
            outPoint[2] = az;
            return hit;  // src: GUESS (low)
        }
        if (startX <= xmin || startX >= xmax || startY <= ylo || startY >= yhi) {
            float da = sqrtf((((ay - startY) * (ay - startY)) + ((ax - startX) * (ax - startX))) + ((az - segStart[2]) * (az - segStart[2])));  // src: GUESS (medium) distance to first point
            float db = sqrtf((((by - startY) * (by - startY)) + ((bx - startX) * (bx - startX))) + ((bz - segStart[2]) * (bz - segStart[2])));  // src: GUESS (medium) distance to second point
            if (da >= db) {
                outPoint[0] = bx;
                outPoint[1] = by;
                outPoint[2] = bz;
                return hit;  // src: GUESS (low)
            }
        } else {
            float d[3];  // src: GUESS (medium) segment direction
            float v[3];  // src: GUESS (medium) start-to-candidate vector
            d[0] = dx;
            d[1] = dy;
            d[2] = 0.0f;
            v[2] = 0.0f;
            v[0] = ax - startX;
            v[1] = ay - startY;
            NiPoint3_Unitize(d);
            NiPoint3_Unitize(v);
            float len = sqrtf((((v[1] + d[1]) * (v[1] + d[1])) + ((v[0] + d[0]) * (v[0] + d[0]))) +
                              ((v[2] + d[2]) * (v[2] + d[2])));  // src: GUESS (low) combined length
            if (!(len > 1.0f)) {
                ax = bx;
                ay = by;
                az = bz;
            }
        }
        outPoint[0] = ax;
        outPoint[1] = ay;
        outPoint[2] = az;
        return hit;  // src: GUESS (low)
    }
    if (endX == startX) {
        if (startX <= xmax && startX >= xmin) {
            hit = 1;
            outPoint[2] = 0.0f;
            outPoint[0] = startX;
            if (startY <= endY)
                outPoint[1] = ylo;
            else
                outPoint[1] = yhi;
        }
    } else if (endY == startY && startY <= yhi && startY >= ylo) {
        hit = 1;
        outPoint[2] = 0.0f;
        outPoint[1] = startY;
        if (startX <= endX)
            outPoint[0] = xmin;
        else
            outPoint[0] = xmax;
    }
    return hit;  // src: GUESS (low)
}
