// name: CombatUtilities::GetConeSupportPoint  // src: GUESS (confidence: medium) (computes the point of a cone that is farthest in a direction)
// sub_140569300: support point of a capsule/cylinder-like shape in direction a3.
// a2 layout: +4 origin (3f), +0x10 axis vector (3f), +0x20 / +0x24 end radii. The direction a3 is projected off the axis,
// renormalised to a radial unit vector u, and the farther (along a3) of the two end points
//   P0 = origin + u * r0,  P1 = origin + axis + u * r1
// is written to a1[0..2]. Returns a1.
#include <xmmintrin.h>

static __forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

extern "C" unsigned* sub_140569300(unsigned* outPoint /* src: GUESS (medium) */, float* capsule /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    float axisX = capsule[4], axisY = capsule[5], axisZ = capsule[6];  // src: GUESS (medium)
    float axUnitX, axUnitY, axUnitZ;  // src: GUESS (medium)
    float axisLen = Sqrt((axisY * axisY + axisX * axisX) + axisZ * axisZ);  // src: GUESS (medium)
    if (axisLen > 0.000001f) {
        float invScale = 1.0f / axisLen;  // src: GUESS (low)
        axUnitX = invScale * axisX;
        axUnitY = invScale * axisY;
        axUnitZ = invScale * axisZ;
    } else {
        axUnitX = 0.0f;
        axUnitY = 0.0f;
        axUnitZ = 0.0f;
    }
    float dotDir = (dir[0] * axUnitX + dir[1] * axUnitY) + dir[2] * axUnitZ;  // src: GUESS (medium)
    float perpX = dir[0] - axUnitX * dotDir;  // src: GUESS (medium)
    float perpY = dir[1] - axUnitY * dotDir;  // src: GUESS (medium)
    float perpZ = dir[2] - axUnitZ * dotDir;  // src: GUESS (medium)
    float radX, radY, radZ;  // src: GUESS (medium)
    float perpLen = Sqrt((perpY * perpY + perpX * perpX) + perpZ * perpZ);  // src: GUESS (medium)
    if (perpLen > 0.000001f) {
        float invPerp = 1.0f / perpLen;  // src: GUESS (low)
        radX = perpX * invPerp;
        radY = perpY * invPerp;
        radZ = perpZ * invPerp;
    } else {
        radX = 0.0f;
        radY = 0.0f;
        radZ = 0.0f;
    }
    float radius0 = capsule[8];  // src: GUESS (medium)
    float radius1 = capsule[9];  // src: GUESS (medium)
    float endA[3], endB[3];  // src: GUESS (medium)
    endA[0] = capsule[1] + radX * radius0;
    endA[1] = capsule[2] + radY * radius0;
    endA[2] = capsule[3] + radZ * radius0;
    endB[0] = (capsule[1] + axisX) + radius1 * radX;
    endB[1] = (capsule[2] + axisY) + radius1 * radY;
    endB[2] = (capsule[3] + axisZ) + radius1 * radZ;
    float* best = endA;  // src: GUESS (medium)
    if (((dir[0] * endA[0]) + (dir[1] * endA[1])) + dir[2] * endA[2] <= ((dir[0] * endB[0]) + (dir[1] * endB[1])) + dir[2] * endB[2])
        best = endB;
    outPoint[0] = *(unsigned*)&best[0];
    outPoint[1] = *(unsigned*)&best[1];
    outPoint[2] = *(unsigned*)&best[2];
    return outPoint;  // src: GUESS (low)
}
