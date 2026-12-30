// name: PathingRoute::GetLength  // src: GUESS (confidence: medium) (sums segment distances over waypoint array from start to end point; returns -1 when empty)
// sub_1404e6cb0 -- length of a route through reference waypoints. -1 when the +0x10 count is 0. Waypoints: array at
// +0x18 (count +0x28) of 0x18-byte entries {reference*, x, y, z}; start point +0x30, end point +0x3C.
//   length = |ref[0].pos - start| + sum(i >= 1) |ref[i].pos - entry[i-1].xyz| + |end - entry[n-1].xyz|
// (reference position at +0x54). No waypoints: |end - start|. Retail 0x1404e6cb0 (877 bytes) unrolls the middle
// loop four times; the additions run in the same order, so the plain loop gives the same floats.
#include <math.h>

namespace {
// Struct_1404e6cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6cb0_self {
    unsigned char _pad_0[0x10];
    unsigned int doorCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* waypoints;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int waypointCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char startPosition[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_38[0x4];
    unsigned char endPosition[0x4];  // 3C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6cb0_self) == 0x40, "Struct_1404e6cb0_self layout");
}

namespace {
struct Waypoint {
    float* ref;                         // +0x00 (position at +0x54)
    float x, y, z;                      // +0x08
    unsigned pad14;
};
static_assert(sizeof(Waypoint) == 0x18, "retail entry stride");

__forceinline float Dist(float dx /* src: GUESS (high) */, float dy /* src: GUESS (high) */, float dz /* src: GUESS (high) */) {
    return sqrtf((dy * dy + dx * dx) + dz * dz);
}
}

extern "C" float sub_1404e6cb0(Struct_1404e6cb0_self* self) {
    if (!self->doorCount)
        return -1.0f;
    unsigned n = self->waypointCount;  // src: GUESS (medium) waypoint count
    float* start = (float*)&self->startPosition;  // src: GUESS (medium) route start point
    float* end = (float*)&self->endPosition;  // src: GUESS (medium) route end point
    if (!n)
        return Dist(end[0] - start[0], end[1] - start[1], end[2] - start[2]);
    Waypoint* w = (Waypoint*)self->waypoints;  // src: GUESS (medium) waypoint array
    float* p = w[0].ref;  // src: GUESS (low) reference object of the current waypoint
    float total = Dist(p[0x15] - start[0], p[0x16] - start[1], p[0x17] - start[2]);  // src: GUESS (medium) accumulated route length
    for (unsigned i = 1; i < n; ++i) {  // src: GUESS (high) loop index
        p = w[i].ref;
        total = total + Dist(p[0x15] - w[i - 1].x, p[0x16] - w[i - 1].y, p[0x17] - w[i - 1].z);
    }
    return Dist(end[0] - w[n - 1].x, end[1] - w[n - 1].y, end[2] - w[n - 1].z) + total;
}
