// name: NiCollision::DistTriangleRectangle  // src: GUESS (confidence: medium) (computes min distance over triangle edges vs rectangle, plus rectangle edges vs triangle, via segmen)
// sub_140f49860: minimum distance between a triangle and a rectangle (7 edge-face tests)
#include <stdint.h>

extern "C" float NiSqrDistance_Compute_47490(const void* seg, const void* tri, void* tSeg, void* s0, void* s1);  // 140f47490
extern "C" float NiSqrDistance_Compute_484d0(const void* seg, const void* rect, void* tSeg, void* u0, void* u1);  // 140f484d0

namespace {
struct Seg {
    float p[3];
    float d[3];
};
}  // namespace

extern "C" float sub_140f49860(
    const float* tri /* src: GUESS (medium) */,
    const float* rect /* src: GUESS (medium) */,
    float* outT /* src: GUESS (low) */,
    float* outS /* src: GUESS (low) */,
    float* outU /* src: GUESS (low) */,
    float* outV /* src: GUESS (low) */) {
    Seg seg;  // src: GUESS (medium)
    float sA;  // src: GUESS (low)
    float sB = *(const float*)&tri;  // src: GUESS (low)
    float uA = *(const float*)&rect;  // src: GUESS (low)
    float uB = *(const float*)&outS;  // src: GUESS (low)

    *(long long*)&seg.p[0] = *(const long long*)&tri[0];
    *(long long*)&seg.p[2] = *(const long long*)&tri[2];
    seg.d[1] = tri[4];
    seg.d[2] = tri[5];

    float minDist = NiSqrDistance_Compute_484d0(&seg, rect, outT, outU, outV);  // src: GUESS (low)
    *outS = 0.0f;

    seg.d[0] = tri[6];
    seg.d[1] = tri[7];
    seg.d[2] = tri[8];
    float dist = NiSqrDistance_Compute_484d0(&seg, rect, &sB, &uB, &uA);  // src: GUESS (low)
    if (dist < minDist) {
        minDist = dist;
        *outT = 0.0f;
        *outS = sB;
        *outU = uB;
        *outV = uA;
    }

    seg.p[0] = seg.p[0] + tri[3];
    seg.p[1] = seg.p[1] + tri[4];
    seg.p[2] = seg.p[2] + tri[5];
    seg.d[0] = seg.d[0] - tri[3];
    seg.d[1] = seg.d[1] - tri[4];
    seg.d[2] = seg.d[2] - tri[5];
    dist = NiSqrDistance_Compute_484d0(&seg, rect, &sB, &uB, &uA);  // src: GUESS (low)
    sA = 1.0f - sB;
    if (dist < minDist) {
        *outT = sA;
        minDist = dist;
        *outS = sB;
        *outU = uB;
        *outV = uA;
    }

    *(long long*)&seg.p[0] = *(const long long*)&rect[0];
    *(long long*)&seg.p[2] = *(const long long*)&rect[2];
    seg.d[1] = rect[4];
    seg.d[2] = rect[5];
    dist = NiSqrDistance_Compute_47490(&seg, tri, &uB, &sA, &sB);  // src: GUESS (low)
    uA = 0.0f;
    if (dist < minDist) {
        minDist = dist;
        *outT = sA;
        *outS = sB;
        *outU = uB;
        *outV = 0.0f;
    }

    seg.d[0] = rect[6];
    seg.d[1] = rect[7];
    seg.d[2] = rect[8];
    dist = NiSqrDistance_Compute_47490(&seg, tri, &uA, &sA, &sB);  // src: GUESS (low)
    uB = 0.0f;
    if (dist < minDist) {
        minDist = dist;
        *outT = sA;
        *outS = sB;
        *outU = 0.0f;
        *outV = uA;
    }

    seg.p[0] = rect[0] + rect[6];
    seg.p[1] = rect[7] + rect[1];
    seg.p[2] = rect[8] + rect[2];
    seg.d[0] = rect[3];
    seg.d[1] = rect[4];
    seg.d[2] = rect[5];
    dist = NiSqrDistance_Compute_47490(&seg, tri, &uB, &sA, &sB);  // src: GUESS (low)
    uA = 1.0f;
    if (dist < minDist) {
        minDist = dist;
        *outT = sA;
        *outS = sB;
        *outU = uB;
        *outV = 1.0f;
    }

    seg.p[0] = rect[3] + rect[0];
    seg.p[1] = rect[4] + rect[1];
    seg.p[2] = rect[5] + rect[2];
    seg.d[0] = rect[6];
    seg.d[1] = rect[7];
    seg.d[2] = rect[8];
    dist = NiSqrDistance_Compute_47490(&seg, tri, &uA, &sA, &sB);  // src: GUESS (low)
    if (dist < minDist) {
        minDist = dist;
        *outT = sA;
        *outS = sB;
        *outU = 1.0f;
        *outV = uA;
    }

    return minDist;  // src: GUESS (low)
}
