// BSNavmeshMath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshMath.h
#include "types/BSNavmeshMath.h"
#include <intrin.h>
#include <windows.h>
#include "ni_math.h"
#include "types/NiPoint3.h"
#include <string.h>
#include <stdint.h>
#include <math.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "types/_nested.h"
namespace {
// Struct_1411f8750_outInside: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f8750_outInside {
    unsigned char isInSegment;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1411f8750_outInside) == 0x8, "Struct_1411f8750_outInside layout");
}
extern "C" float BSNavmeshMath_GetInnerAngle(long long a, long long b, long long c);
extern "C" float DAT_141b5bf44;
using namespace ni_math;
extern "C" float acosf_a98fa(float x);
namespace {
// twice the signed area of the triangle (0, p, q), seen from above
__forceinline float Cross2D(float px, float py, float qx, float qy) { return qy * px - qx * py; }
}
// Projects point onto the segment segStart->segEnd; outFlag is cleared when the projection falls outside the segment.
namespace {
// Struct_1411f9220_outFlag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f9220_outFlag {
    unsigned char isInSegment;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1411f9220_outFlag) == 0x8, "Struct_1411f9220_outFlag layout");
}
// sub_1411fa5f0 -- is point `p` inside triangle (a, b, c) in XY, and within [-below, +above] of
//   the triangle's interpolated height? Barycentric weights from the 2D cross products; on success
//   the signed height difference (interpolated z - p.z) is written to *outDz.
namespace {
struct Pt {
    float x, y, z;
};
}
// sub_1411faea0: 2D circumcircle/edge-point selection; writes a 2-float point to a5 and returns a5.
namespace {
// Struct_1411faea0_pa: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411faea0_pa {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411faea0_pa) == 0x8, "Struct_1411faea0_pa layout");
}
namespace {
// Struct_1411fc480_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411fc480_out {
    int type;  // 00  // src: FO4_PDB (confidence: high) (BSNavmeshMath::CSIResults::eType)
    unsigned char _pad_4[0x4];
    float entryX;                        // 08  src: GUESS (medium)
    float rootE;                        // 0C  src: GUESS (low)
    float entryParam;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float exitX;                        // 18  src: GUESS (medium)
    float rootG;                        // 1C  src: GUESS (low)
    float exitParam;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411fc480_out) == 0x28, "Struct_1411fc480_out layout");
}
static __forceinline float absf_(float x) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }
namespace {
// Struct_1411fc6c0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411fc6c0_state {
    unsigned char _pad_0[0x10];
    float firstParameter;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float secondParameter;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411fc6c0_state) == 0x24, "Struct_1411fc6c0_state layout");
}
extern "C" char BSNavmeshMath_CircleLineIntersection(float* a1, float* a2, int* a3);
namespace {
// Struct_1411fc8b0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fc8b0_out {
    int count;                          // 00  src: GUESS (low)
    int signA;                          // 04  src: GUESS (low)
    float firstPointX;                        // 08  src: GUESS (medium)
    float firstPointY;                        // 0C  src: GUESS (medium)
    int secondPointX;                          // 10  src: GUESS (low)
    int secondPointY;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1411fc8b0_out) == 0x18, "Struct_1411fc8b0_out layout");
}
namespace {
inline float fsqrt_ss(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}
// Opaque_1411fcae0_probe: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411fcae0_probe;
extern "C" unsigned char sub_1411fd3e0(void* self, float* out);
namespace {
struct TanOut {
    float pad0[2];
    float p1[2];
    float pad1[6];
    float p2[2];
};
}
extern "C" float RandomFloat_fd340();

// sub_1411f8750  name: BSNavmeshMath::DistanceFromSegment  // src: LE_MAP (?DistanceFromSegment@BSNavmeshMath@@SAMABVNiPoint3@@00PA_NPAV2@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// static
float BSNavmeshMath::DistanceFromSegment(float* aPoint /* name src: FO4_PDB */, float* aSegmentStart /* name src: FO4_PDB */, float* aSegmentEnd /* name src: FO4_PDB */, void* apRetInSegment__p, float* apPointOnSegment /* name src: FO4_PDB */) {
    SKD_FN(1411f8750);
    Struct_1411f8750_outInside* apRetInSegment /* name src: FO4_PDB */ = (Struct_1411f8750_outInside*)apRetInSegment__p;
    float startY = aSegmentStart[1];  // src: GUESS (medium)
    float dx = aSegmentEnd[0] - aSegmentStart[0];  // src: GUESS (medium)
    float startZ = aSegmentStart[2];  // src: GUESS (medium)
    float dy = aSegmentEnd[1] - startY;  // src: GUESS (medium)
    float dz = aSegmentEnd[2] - startZ;  // src: GUESS (medium)
    float dot = (float)((float)((float)(aPoint[1] - startY) * dy) + (float)((float)(aPoint[0] - aSegmentStart[0]) * dx))  // src: GUESS (low)
                + (float)((float)(aPoint[2] - startZ) * dz);  // src: GUESS (medium)
    float diffX;  // src: GUESS (medium)
    float diffY;  // src: GUESS (medium)
    float diffZ;  // src: GUESS (medium)
    if (!(dot > 0.0f)) {
        // Projection falls before segStart: closest point is segStart.
        if (apRetInSegment) apRetInSegment->isInSegment = 0;
        if (apPointOnSegment) {
            apPointOnSegment[0] = aSegmentStart[0];
            apPointOnSegment[1] = aSegmentStart[1];
            apPointOnSegment[2] = aSegmentStart[2];
        }
        diffX = aPoint[0] - aSegmentStart[0];
        diffY = aPoint[1] - aSegmentStart[1];
        diffZ = aPoint[2] - aSegmentStart[2];
    } else {
        float segLenSq = (float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz);  // src: GUESS (medium)
        if (!(segLenSq > dot)) {
            // Projection falls past segEnd: closest point is segEnd.
            if (apRetInSegment) apRetInSegment->isInSegment = 0;
            if (apPointOnSegment) {
                apPointOnSegment[0] = aSegmentEnd[0];
                apPointOnSegment[1] = aSegmentEnd[1];
                apPointOnSegment[2] = aSegmentEnd[2];
            }
            diffX = aPoint[0] - aSegmentEnd[0];
            diffY = aPoint[1] - aSegmentEnd[1];
            diffZ = aPoint[2] - aSegmentEnd[2];
        } else {
            // Projection lands on the segment interior.
            float t = dot / segLenSq;  // src: GUESS (medium)
            float closestX = (float)(t * dx) + aSegmentStart[0];  // src: GUESS (medium)
            float closestY = (float)(t * dy) + startY;  // src: GUESS (medium)
            float closestZ = (float)(t * dz) + startZ;  // src: GUESS (medium)
            if (apRetInSegment) apRetInSegment->isInSegment = 1;
            if (apPointOnSegment) {
                apPointOnSegment[0] = closestX;
                apPointOnSegment[1] = closestY;
                apPointOnSegment[2] = closestZ;
            }
            diffX = aPoint[0] - closestX;
            diffY = aPoint[1] - closestY;
            diffZ = aPoint[2] - closestZ;
        }
    }
    float distSq = (float)((float)(diffY * diffY) + (float)(diffX * diffX)) + (float)(diffZ * diffZ);  // src: GUESS (medium)
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
}

// sub_1411f8920  name: BSNavmeshMath::GetTriangleSmallestAngle  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 137, here 124)
// sub_1411f8920: three-call float helper, clamps/combines two sub_1411f89b0 results against a 180.0 limit.
// static
float BSNavmeshMath::GetTriangleSmallestAngle(long long first /* src: GUESS (low) */, long long second /* src: GUESS (low) */, long long third /* src: GUESS (low) */) {
    SKD_FN(1411f8920);
    float firstDist = BSNavmeshMath_GetInnerAngle(first, second, third);  // src: GUESS (medium)
    float secondDist = BSNavmeshMath_GetInnerAngle(second, first, third);  // src: GUESS (medium)
    float total = secondDist + firstDist;  // src: GUESS (medium)
    // Sum already at or past the limit: nothing to add.
    if (total >= kFloat_180)
        return 0.0f;
    float minDist = (secondDist < firstDist) ? secondDist : firstDist;  // src: GUESS (medium)
    if (kFloat_180 - total < minDist)
        return BSNavmeshMath_GetInnerAngle(third, second, first);
    return minDist;  // src: GUESS (low)
}

// sub_1411f89b0  name: BSNavmeshMath::GetInnerAngle  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 237, here 223)
// The angle of a triangle at its first corner.
// static
float BSNavmeshMath::GetInnerAngle(void* corner__p, void* b__p, void* c__p) {
    SKD_FN(1411f89b0);
    const Point3* corner = (const Point3*)corner__p;
    const Point3* b = (const Point3*)b__p;
    const Point3* c = (const Point3*)c__p;
    const float cx = c->x - corner->x, cy = c->y - corner->y, cz = c->z - corner->z;
    const float bx = b->x - corner->x, by = b->y - corner->y, bz = b->z - corner->z;
    const float product = cy * by + cx * bx + cz * bz;
    float cosine = product / Sqrt((cy * cy + cx * cx + cz * cz) * (by * by + bx * bx + bz * bz));
    cosine = cosine > -1.0f ? cosine : -1.0f;
    cosine = cosine < 1.0f ? cosine : 1.0f;
    return acosf_a98fa(cosine) * 57.295776f;
}

// sub_1411f8aa0  name: BSNavmeshMath::GetFullXYAngle  // src: LE_MAP (?GetFullXYAngle@BSNavmeshMath@@SAMABVNiPoint3@@00_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f8aa0: angle (degrees) between vectors a1->a2 and a1->a3 with sign from cross product (a4 = signed/unsigned mode).
// static
float BSNavmeshMath::GetFullXYAngle(float* origin /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, bool signedMode /* src: GUESS (high) */) {
    SKD_FN(1411f8aa0);
    float dxB = pointB[0] - origin[0];  // src: GUESS (medium)
    float dyA = pointA[1] - origin[1];  // src: GUESS (medium)
    float dxA = pointA[0] - origin[0];  // src: GUESS (medium)
    float dyB = pointB[1] - origin[1];  // src: GUESS (medium)
    float dot = dyB * dyA + dxB * dxA;  // src: GUESS (medium)
    float lenProduct = (dyB * dyB + dxB * dxB) * (dyA * dyA + dxA * dxA);  // src: GUESS (medium)
    float sq = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenProduct)));  // src: GUESS (medium)
    float q = dot / sq;  // src: GUESS (medium)
    q = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(q), _mm_set_ss(-1.0f)), _mm_set_ss(1.0f)));  // clamp cosine to [-1, 1] before acos
    float angle = acosf_a98fa(q) * 57.295776f;  // src: GUESS (medium)
    float cross = dyB * dxA - dxB * dyA;  // src: GUESS (medium)
    if (cross == 0.0f)
        goto LABEL_4;
    if (signedMode) {
        if (cross < 0.0f)
            goto LABEL_6;
    LABEL_4:
        if (signedMode)
            return angle;  // src: GUESS (low)
    }
    if (cross > 0.0f)
        goto LABEL_6;
    return angle;  // src: GUESS (low)
LABEL_6:
    // cross sign selects the reflex side of the angle
    return 360.0f - angle;
}

// sub_1411f8c70  name: BSNavmeshMath::Get2DBaryCentricCoord  // src: FO4_PDB (?Get2DBaryCentricCoord@BSNavmeshMath@@SA_NAEBVNiPoint3@@000AEAV2@@Z, matched by the order of calls; LE_MAP agrees)
// sub_1411f8c70: the barycentric coordinates of a point in the triangle a, b, c, all seen from above. False if the triangle has
// no area.
// static
bool BSNavmeshMath::Get2DBaryCentricCoord_1411f8c70(const clib::NiPoint3* a__p /* src: GUESS (high) */, const clib::NiPoint3* b__p /* src: GUESS (high) */, const clib::NiPoint3* c__p /* src: GUESS (high) */, const clib::NiPoint3* point__p /* src: GUESS (high) */, clib::NiPoint3* weights__p /* src: GUESS (high) */) {
    SKD_FN(1411f8c70);
    const NiPoint3* a = (const NiPoint3*)a__p;
    const NiPoint3* b = (const NiPoint3*)b__p;
    const NiPoint3* c = (const NiPoint3*)c__p;
    const NiPoint3* point = (const NiPoint3*)point__p;
    NiPoint3* weights = (NiPoint3*)weights__p;
    const float area = Cross2D(b->x - a->x, b->y - a->y, c->x - a->x, c->y - a->y);  // src: GUESS (high)
    if (area == 0.0f)
        return false;

    const float scale = 1.0f / area;  // src: GUESS (high)
    const float ax = a->x - point->x, ay = a->y - point->y;  // src: GUESS (high)
    const float bx = b->x - point->x, by = b->y - point->y;  // src: GUESS (high)
    const float cx = c->x - point->x, cy = c->y - point->y;  // src: GUESS (high)
    weights->x = Cross2D(bx, by, cx, cy) * scale;
    weights->y = Cross2D(cx, cy, ax, ay) * scale;
    weights->z = Cross2D(ax, ay, bx, by) * scale;
    return true;
}

// sub_1411f8db0  name: BSNavmeshMath::Get2DBaryCentricCoord  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 318, here 318)
// Triangle-edge 2D barycentric solve: returns 0 if degenerate, else writes 3 floats to a5 and returns 1.
// static
char BSNavmeshMath::Get2DBaryCentricCoord(float* vertexA /* src: GUESS (medium) */, float* vertexB /* src: GUESS (medium) */, float* vertexC /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float* outWeights /* src: GUESS (medium) */) {
    SKD_FN(1411f8db0);
    float det = (*vertexB - *vertexA) * (vertexC[1] - vertexA[1]) - (*vertexC - *vertexA) * (vertexB[1] - vertexA[1]);  // src: GUESS (medium)
    if (det == 0.0f)  // degenerate triangle
        return 0;
    float invDet = 1.0f / det;  // src: GUESS (medium)
    outWeights[0] = ((*vertexB - *point) * (vertexC[1] - point[1]) - (*vertexC - *point) * (vertexB[1] - point[1])) * invDet;
    outWeights[1] = ((*vertexC - *point) * (vertexA[1] - point[1]) - (vertexC[1] - point[1]) * (*vertexA - *point)) * invDet;
    outWeights[2] = ((vertexB[1] - point[1]) * (*vertexA - *point) - (*vertexB - *point) * (vertexA[1] - point[1])) * invDet;
    return 1;
}

// sub_1411f8f00  name: BSNavmeshMath::ProjectPointOntoSegment  // src: LE_MAP (?ProjectPointOntoSegment@BSNavmeshMath@@SAXABVNiPoint3@@00AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f8f00: closest point on segment (A=a2,B=a3) to point P=a1; writes result to a4.
// static
void BSNavmeshMath::ProjectPointOntoSegment(float* point /* src: GUESS (high) */, float* segA /* src: GUESS (high) */, float* segB /* src: GUESS (high) */, float* result /* src: GUESS (high) */) {
    SKD_FN(1411f8f00);
    float ay = point[1] - segA[1];  // src: GUESS (medium)
    float by = segB[1] - segA[1];  // src: GUESS (medium)
    float ax = point[0] - segA[0];  // src: GUESS (medium)
    float bx = segB[0] - segA[0];  // src: GUESS (medium)
    float az = point[2] - segA[2];  // src: GUESS (medium)
    float bz = segB[2] - segA[2];  // src: GUESS (medium)
    // dot(AP, AB): projection of point onto the segment direction
    float dotAB = (float)((float)(ay * by) + (float)(ax * bx)) + (float)(az * bz);  // src: GUESS (medium)
    if (dotAB > 0.0f) {
        // squared length of AB
        float lenSqB = (float)((float)(by * by) + (float)(bx * bx)) + (float)(bz * bz);  // src: GUESS (medium)
        if (lenSqB > dotAB) {
            // parameter t along the segment, inside it
            float t = dotAB / lenSqB;  // src: GUESS (medium)
            float resultY = (float)(t * by) + segA[1];  // src: GUESS (medium)
            result[0] = (float)(t * bx) + segA[0];
            result[1] = resultY;
            result[2] = (float)(t * bz) + segA[2];
        } else {
            // projection lies beyond B: clamp to segment end
            result[0] = segB[0];
            *((unsigned int*)result + 1) = *((unsigned int*)segB + 1);
            result[2] = segB[2];
        }
    } else {
        // projection lies before A: clamp to segment start
        result[0] = segA[0];
        *((unsigned int*)result + 1) = *((unsigned int*)segA + 1);
        result[2] = segA[2];
    }
}

// sub_1411f9030  name: BSNavmeshMath::ProjectPointOntoSegment  // src: LE_MAP (?ProjectPointOntoSegment@BSNavmeshMath@@SAXABVNiPoint3@@00AAMAAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f9030 -- closest point on segment [a,b] to point p: writes the parameter t (clamped 0..1) to *t and the point to *out.
// Closest point on segment [segA, segB] to 'point'; writes the clamped segment parameter to *outT and the point to outPoint.
// static
void BSNavmeshMath::ProjectPointOntoSegment_1411f9030(const float* point /* src: GUESS (high) */, const float* segA /* src: GUESS (high) */, const float* segB /* src: GUESS (high) */, float* outT /* src: GUESS (high) */, float* outPoint /* src: GUESS (high) */) {
    SKD_FN(1411f9030);
    float dy = segB[1] - segA[1];  // src: GUESS (medium)
    float dz = segB[2] - segA[2];  // src: GUESS (medium)
    float dx = segB[0] - segA[0];  // src: GUESS (medium)
    float dot = ((point[1] - segA[1]) * dy + (point[0] - segA[0]) * dx) + (point[2] - segA[2]) * dz;  // src: GUESS (medium)
    // Projection before segA: clamp to the start point.
    if (!(dot > 0.0f)) {
        outPoint[0] = segA[0];
        outPoint[1] = segA[1];
        ((unsigned*)outPoint)[2] = ((const unsigned*)segA)[2];
        *outT = 0.0f;
        return;
    }
    float len2 = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    // Projection past segB: clamp to the end point.
    if (!(len2 > dot)) {
        outPoint[0] = segB[0];
        outPoint[1] = segB[1];
        ((unsigned*)outPoint)[2] = ((const unsigned*)segB)[2];
        *outT = 1.0f;
        return;
    }
    float s = dot / len2;  // src: GUESS (medium)
    *outT = s;
    float x = s * dx;  // src: GUESS (medium)
    float z = s * dz + segA[2];  // src: GUESS (medium)
    float y = s * dy + segA[1];  // src: GUESS (medium)
    outPoint[0] = x + segA[0];
    outPoint[2] = z;
    outPoint[1] = y;
}

// sub_1411f9220  name: BSNavmeshMath::ProjectPointOntoLine  // src: FO4_PDB (order: between 1411f8db0 and 1411f93c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 240, here 224)
// Projects point onto the segment segStart->segEnd; outFlag is cleared when the projection falls outside the segment.
// static
unsigned char* BSNavmeshMath::ProjectPointOntoLine(float* point /* src: GUESS (medium) */, float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, void* outFlag__p) {
    SKD_FN(1411f9220);
    Struct_1411f9220_outFlag* outFlag /* src: GUESS (medium) */ = (Struct_1411f9220_outFlag*)outFlag__p;
    unsigned char* result = (unsigned char*)outFlag;  // src: GUESS (medium)
    float dy = point[1] - segStart[1];  // src: GUESS (medium)
    float segDy = segEnd[1] - segStart[1];  // src: GUESS (medium)
    float segDz = segEnd[2] - segStart[2];  // src: GUESS (medium)
    float dx = *point - *segStart;  // src: GUESS (medium)
    float segDx = *segEnd - *segStart;  // src: GUESS (medium)
    float dz = point[2] - segStart[2];  // src: GUESS (medium)
    if (outFlag)
        outFlag->isInSegment = 1;
    // Dot product of (point - start) with segment direction
    float dot = (float)((float)(dx * segDx) + (float)(dy * segDy)) + (float)(dz * segDz);  // src: GUESS (medium)
    if (dot <= 0.0f && outFlag)
        outFlag->isInSegment = 0;
    // Squared length of segment
    float segLenSq = (float)((float)(segDx * segDx) + (float)(segDy * segDy)) + (float)(segDz * segDz);  // src: GUESS (medium)
    if (segLenSq <= dot && outFlag)
        outFlag->isInSegment = 0;
    float t = dot / segLenSq;  // src: GUESS (medium)
    float outX = (float)(segDx * t) + *segStart;  // src: GUESS (medium)
    float outY = (float)(segDy * t) + segStart[1];  // src: GUESS (medium)
    outPoint[2] = (float)(segDz * t) + segStart[2];
    *outPoint = outX;
    outPoint[1] = outY;
    return result;
}

// sub_1411fa5f0  name: BSNavmeshMath::IsPointInsideTriangle  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 364, here 361)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411fa5f0 -- is point `p` inside triangle (a, b, c) in XY, and within [-below, +above] of
//   the triangle's interpolated height? Barycentric weights from the 2D cross products; on success
//   the signed height difference (interpolated z - p.z) is written to *outDz.
// static
// body: MUDCRAB (unmapped/support/BSNavmeshMath_11fa5f0.cpp)
bool BSNavmeshMath::IsPointInsideTriangle(void* a__p, void* b__p, void* c__p, void* p__p, float* outDz /* src: GUESS (high) */, float above /* src: GUESS (medium) */, float below /* src: GUESS (medium) */) {
    SKD_FN(1411fa5f0);
    const Pt* a /* src: GUESS (high) */ = (const Pt*)a__p;
    const Pt* b /* src: GUESS (high) */ = (const Pt*)b__p;
    const Pt* c /* src: GUESS (high) */ = (const Pt*)c__p;
    const Pt* p /* src: GUESS (high) */ = (const Pt*)p__p;
    float ay = a->y;
    float ax = a->x;
    float by = b->y;
    float bx = b->x;
    float cy = c->y;
    float cx = c->x;
    float area = (bx - ax) * (cy - ay) - (cx - ax) * (by - ay);  // twice the triangle area
    if (area == 0.0f) return false;  // degenerate triangle
    float px = p->x;
    float py = p->y;
    float relBx = bx - px;
    float relCx = cx - px;
    float relBy = by - py;
    float relCy = cy - py;
    float invArea = 1.0f / area;  // inverse of twice the area
    float weightA = (relCy * relBx - relBy * relCx) * invArea;  // barycentric weight of a
    if (!(weightA >= 0.0f)) return false;
    float relAy = ay - py;
    float relAx = ax - px;
    float weightB = (relAy * relCx - relAx * relCy) * invArea;  // barycentric weight of b
    if (!(weightB >= 0.0f)) return false;
    float weightC = (relAx * relBy - relAy * relBx) * invArea;  // barycentric weight of c
    if (!(weightC >= 0.0f)) return false;
    float heightDiff = weightB * b->z + weightA * a->z + weightC * c->z - p->z;  // interpolated z minus p.z
    if (heightDiff > above) return false;
    float lower = -below;
    if (!(heightDiff >= lower)) return false;
    *outDz = heightDiff;
    return true;
}

// sub_1411faaf0  name: BSNavmeshMath::Find2DIntersection  // src: FO4_PDB (order: between 1411fa5f0 and 1411facd0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 596, here 464)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411faaf0 -- 2D segment intersection (XY): segments a-b and c-d. Returns false when c and d lie strictly on
// the same side of a-b (or the line through c-d does not separate a and b); otherwise writes the crossing point
// a + (b - a) * t to out and returns true. When the side areas nearly cancel (|v14| < 0.1) the cross term is
// recomputed from b. Used by the navmesh line walk sub_1411e5120.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
// static
bool BSNavmeshMath::Find2DIntersection(float* a /* src: GUESS (medium) */, float* b /* src: GUESS (medium) */, float* c /* src: GUESS (medium) */, float* d /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1411faaf0);
    float ax = a[0], ay = a[1];  // src: GUESS (high)
    float bx = b[0], by = b[1];  // src: GUESS (high)
    float cx = c[0], cy = c[1];  // src: GUESS (high)
    float dx = d[0], dy = d[1];  // src: GUESS (high)
    float sd = (ax - dx) * (by - dy) - (bx - dx) * (ay - dy);  // side of d  // src: GUESS (high)
    float sc = (ax - cx) * (by - cy) - (bx - cx) * (ay - cy);  // side of c  // src: GUESS (high)
    if (sc * sd >= 0.0f && (sc < 0.0f || sc > 0.0f)) return false;  // retail: comiss/jc then ucomiss/jnz (NaN goes on)
    float crossFirst = (cx - ax) * (dy - ay) - (cy - ay) * (dx - ax);  // src: GUESS (medium)
    float crossSecond = (crossFirst + sc) - sd;  // src: GUESS (medium)
    if (!(fabsf(crossSecond) >= 0.1f)) crossSecond = (cx - bx) * (dy - by) - (dx - bx) * (cy - by);  // cross term recomputed from b
    if (crossSecond * crossFirst > 0.0f) return false;
    float t = crossFirst / (crossFirst - crossSecond);  // src: GUESS (medium)
    out[1] = ay + (b[1] - ay) * t;
    out[0] = ax + (b[0] - ax) * t;
    return true;
}

namespace {
// a point of the plane as laid out in the float arrays (x at 00, y at 04)
struct Point_1411facd0 {
    float x;
    float y;
};

// true when segment p0-p1 and segment q0-q1 cross: each one's ends lie on opposite sides of the other
bool Cross_1411facd0(const Point_1411facd0& a_p0, const Point_1411facd0& a_p1, const Point_1411facd0& a_q0, const Point_1411facd0& a_q1) {
    const float side1 = (a_p0.x - a_q1.x) * (a_p1.y - a_q1.y) - (a_p1.x - a_q1.x) * (a_p0.y - a_q1.y);
    const float side2 = (a_p0.x - a_q0.x) * (a_p1.y - a_q0.y) - (a_p1.x - a_q0.x) * (a_p0.y - a_q0.y);
    if (!(side2 * side1 > 0.0f)) {
        const float side3 = (a_q0.x - a_p0.x) * (a_q1.y - a_p0.y) - (a_q1.x - a_p0.x) * (a_q0.y - a_p0.y);
        if (!((side3 + side2 - side1) * side3 >= 0.0f)) {
            return true;
        }
    }
    return false;
}
}

// sub_1411facd0  name: BSNavmeshMath::Find2DIntersection  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 261, here 261)
// sub_1411facd0 -- 2D segment crossing test on four points (a,b,c,d): true when the segments a-b and c-d cross.
// static
// body: MUDCRAB (unmapped/support/Segments_11facd0.cpp)
bool BSNavmeshMath::Find2DIntersection_1411facd0(float* segAStart /* src: GUESS (medium) */, float* segAEnd /* src: GUESS (medium) */, float* segBStart /* src: GUESS (medium) */, float* segBEnd /* src: GUESS (medium) */) {
    SKD_FN(1411facd0);
    return Cross_1411facd0(*(const Point_1411facd0*)segAStart, *(const Point_1411facd0*)segAEnd,
                           *(const Point_1411facd0*)segBStart, *(const Point_1411facd0*)segBEnd);
}

// sub_1411fade0  name: BSNavmeshMath::LineSegment2DIntersection  // src: FO4_PDB (?LineSegment2DIntersection@BSNavmeshMath@@SA_NAEBVNiPoint2@@000@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.4 above the next one)
// sub_1411fade0: returns (cross(a1,a3,a4) * cross(a2,a3,a4)) <= 0 (segment side test)
// static
bool BSNavmeshMath::LineSegment2DIntersection(float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float* lineStart /* src: GUESS (medium) */, float* lineEnd /* src: GUESS (medium) */) {
    SKD_FN(1411fade0);
    // 2D cross products of each point against the line lineStart->lineEnd
    float side1 = (lineStart[0] - pointA[0]) * (lineEnd[1] - pointA[1]) - (lineEnd[0] - pointA[0]) * (lineStart[1] - pointA[1]);  // src: GUESS (medium)
    float side2 = (lineStart[0] - pointB[0]) * (lineEnd[1] - pointB[1]) - (lineEnd[0] - pointB[0]) * (lineStart[1] - pointB[1]);  // src: GUESS (medium)
    // opposite signs (or touching) means the two points straddle the line
    return side1 * side2 <= 0.0f;
}

// sub_1411faea0  name: BSNavmeshMath::ClosestPointOnSegmentToLine  // src: FO4_PDB (order: between 1411facd0 and 1411fb290; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 521, here 428)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411faea0: 2D circumcircle/edge-point selection; writes a 2-float point to a5 and returns a5.
// static
float* BSNavmeshMath::ClosestPointOnSegmentToLine(void* pa__p, float* pb /* src: GUESS (low) */, float* pc /* src: GUESS (low) */, float* pd /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1411faea0);
    Struct_1411faea0_pa* pa /* src: GUESS (low) */ = (Struct_1411faea0_pa*)pa__p;
    float cx = pc[0];  // src: GUESS (low)
    float dy = pd[1];  // src: GUESS (low)
    float dx = pd[0];  // src: GUESS (low)
    float cy = pc[1];  // src: GUESS (low)
    float by = pb[1];  // src: GUESS (low)
    float bx = pb[0];  // src: GUESS (low)
    float ay = pa->y;  // src: GUESS (low)
    float ax = pa->x;  // src: GUESS (low)
    float* result = out;
    // signed-area style orientation terms for the two segments
    float crossFromB = (float)((float)(cx - bx) * (float)(dy - by)) - (float)((float)(dx - bx) * (float)(cy - by));  // src: GUESS (low)
    float crossFromA = (float)((float)(cx - ax) * (float)(dy - ay)) - (float)((float)(cy - ay) * (float)(dx - ax));  // src: GUESS (low)
    float crossFromC = (float)((float)(ax - cx) * (float)(by - cy)) - (float)((float)(ay - cy) * (float)(bx - cx));  // src: GUESS (low)
    float t = crossFromC / (float)(crossFromC - (float)((float)(crossFromC + crossFromA) - crossFromB));  // src: GUESS (low)
    float ix = (float)((float)(dx - cx) * t) + cx;  // src: GUESS (low)
    float iy = (float)((float)(dy - cy) * t) + cy;  // src: GUESS (low)
    if (!((float)(crossFromA * crossFromB) > 0.0f)) {  // retail: comiss; jbe (also taken when the product is unordered)
        // segments cross: output the intersection point
        out[0] = ix;
        out[1] = iy;
    } else {
        // no crossing: copy whichever endpoint pair entry is selected by squared distance
        unsigned long long picked;  // src: GUESS (low)
        if ((float)((float)((float)(iy - ay) * (float)(iy - ay)) + (float)((float)(ix - ax) * (float)(ix - ax))) >= (float)((float)((float)(iy - by) * (float)(iy - by)) + (float)((float)(ix - bx) * (float)(ix - bx))))
            picked = *(unsigned long long*)pb;
        else
            picked = *(unsigned long long*)pa;
        *(unsigned long long*)out = picked;
    }
    return result;
}

// sub_1411fb060  name: BSNavmeshMath::LineToLineSegment2DIntersection  // src: FO4_PDB (order: between 1411faea0 and 1411fb290; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 305, here 303)
// 2D XY line-segment intersection returning 3D point on segment (a1, a2)
// static
bool BSNavmeshMath::LineToLineSegment2DIntersection(const float* segAStart /* src: GUESS (medium) */, const float* segAEnd /* src: GUESS (medium) */, const float* segBStart /* src: GUESS (medium) */, const float* segBEnd /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */) {
    SKD_FN(1411fb060);
    float bStart_x = segBStart[0];  // src: GUESS (medium)
    float bStart_y = segBStart[1];  // src: GUESS (medium)
    float dA_x = segAEnd[0] - segAStart[0];  // src: GUESS (high)
    float dA_y = segAEnd[1] - segAStart[1];  // src: GUESS (high)
    float dB_x = segBEnd[0] - bStart_x;  // src: GUESS (high)
    float dB_y = segBEnd[1] - bStart_y;  // src: GUESS (high)
    float dA_z = segAEnd[2] - segAStart[2];  // src: GUESS (medium)

    // Parallel segments have no unique intersection
    float denom = dB_y * dA_x - dB_x * dA_y;
    if (denom == 0.0f) {
        return false;
    }

    float invDenom = 1.0f / denom;  // src: GUESS (high)
    float startDiff_x = bStart_x - segAStart[0];  // src: GUESS (medium)
    float startDiff_y = bStart_y - segAStart[1];  // src: GUESS (medium)

    // Parameter along segment A; reject if outside [0, 1]
    float u = (startDiff_x * dA_y - startDiff_y * dA_x) * invDenom;  // src: GUESS (medium)
    if (u < 0.0f || u > 1.0f) {
        return false;
    }

    // Parameter along segment B
    float t = (startDiff_x * dB_y - startDiff_y * dB_x) * invDenom;  // src: GUESS (medium)
    if (hitPoint) {
        hitPoint[0] = t * dA_x + segAStart[0];
        hitPoint[1] = t * dA_y + segAStart[1];
        hitPoint[2] = t * dA_z + segAStart[2];
    }
    return true;
}

// sub_1411fb1a0  name: BSNavmeshMath::LineSegmentToLine2DIntersection  // src: FO4_PDB (order: between 1411fb060 and 1411fb290; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 269, here 232)
// sub_1411fb1a0: seen from above (x and y only), does the segment start-end cross the line through a and b? If so, the point on
// the segment goes to crossing, which may be null. Parallel lines do not cross.
// static
bool BSNavmeshMath::LineSegmentToLine2DIntersection_1411fb1a0(const clib::NiPoint3* start__p /* src: GUESS (high) */, const clib::NiPoint3* end__p /* src: GUESS (high) */, const clib::NiPoint3* a__p /* src: GUESS (high) */, const clib::NiPoint3* b__p /* src: GUESS (high) */, clib::NiPoint3* crossing__p /* src: GUESS (high) */) {
    SKD_FN(1411fb1a0);
    const NiPoint3* start = (const NiPoint3*)start__p;
    const NiPoint3* end = (const NiPoint3*)end__p;
    const NiPoint3* a = (const NiPoint3*)a__p;
    const NiPoint3* b = (const NiPoint3*)b__p;
    NiPoint3* crossing = (NiPoint3*)crossing__p;
    const float segmentX = end->x - start->x;  // src: GUESS (high)
    const float segmentY = end->y - start->y;  // src: GUESS (high)
    const float segmentZ = end->z - start->z;  // src: GUESS (high)
    const float lineX = b->x - a->x;  // src: GUESS (high)
    const float lineY = b->y - a->y;  // src: GUESS (high)

    const float determinant = segmentY * lineX - segmentX * lineY;  // src: GUESS (high)
    if (determinant == 0.0f)
        return false;

    const float along = ((start->x - a->x) * lineY - (start->y - a->y) * lineX) / determinant;  // src: GUESS (high)
    if (along < 0.0f || along > 1.0f)
        return false;

    if (crossing) {
        const NiPoint3 point = {segmentX * along + start->x, segmentY * along + start->y, segmentZ * along + start->z};  // src: GUESS (high)
        *crossing = point;
    }
    return true;
}

// sub_1411fb290  name: BSNavmeshMath::LineSegmentToLine2DIntersection  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 124, here 124)
// sub_1411fb290: 2D segment intersection parameter. Segment A = a1..a2, segment B = a3..a4 (x,y floats).
// Writes t = parameter along A to *a5 (always, when the denominator is non-zero); returns 0 <= t <= 1.
// static
bool BSNavmeshMath::LineSegmentToLine2DIntersection(float* segAStart /* src: GUESS (high) */, float* segAEnd /* src: GUESS (high) */, float* segBStart /* src: GUESS (high) */, float* segBEnd /* src: GUESS (high) */, float* outT /* src: GUESS (high) */) {
    SKD_FN(1411fb290);
    float aStartY = segAStart[1];  // src: GUESS (medium)
    float bDx = *segBEnd - *segBStart;  // src: GUESS (medium)
    float bDy = segBEnd[1] - segBStart[1];  // src: GUESS (medium)
    float denom = (segAEnd[1] - aStartY) * bDx - (*segAEnd - *segAStart) * bDy;  // src: GUESS (medium)
    if (denom != 0.0f) {
        // t = cross-product ratio along segment A; only valid when denom is non-zero
        float t = ((*segAStart - *segBStart) * bDy - (aStartY - segBStart[1]) * bDx) / denom;  // src: GUESS (medium)
        *outT = t;
        if (t >= 0.0f && t <= 1.0f)
            return true;
    }
    return false;
}

// sub_1411fb320  name: BSNavmeshMath::Find2DIntersection  // src: LE_MAP (?Find2DIntersection@BSNavmeshMath@@SA_NABVNiPoint3@@000PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Segment/line 2D crossing test; on hit writes the interpolated point to hitOut and returns 1.
// static
char BSNavmeshMath::Find2DIntersection_1411fb320(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* lineA /* src: GUESS (medium) */, float* lineB /* src: GUESS (medium) */, float* hitOut /* src: GUESS (medium) */) {
    SKD_FN(1411fb320);
    float segEndY = segEnd[1];  // src: GUESS (medium)
    float lineAY = lineA[1];  // src: GUESS (medium)
    float lineAX = *lineA;  // src: GUESS (medium)
    float segStartX = *segStart;  // src: GUESS (medium)
    float segStartY = segStart[1];  // src: GUESS (medium)
    float lineBY = lineB[1];  // src: GUESS (medium)
    float lineBX = *lineB;  // src: GUESS (medium)
    // Signed side of segment endpoints relative to line B's start
    float sideB = ((*segStart - lineBX) * (segEndY - lineBY)) - ((*segEnd - lineBX) * (segStartY - lineBY));  // src: GUESS (medium)
    // Signed side of segment endpoints relative to line A's start
    float sideA = ((*segStart - lineAX) * (segEndY - lineAY)) - ((*segEnd - lineAX) * (segStartY - lineAY));  // src: GUESS (medium)
    if ((sideA * sideB) > 0.0f)
        return 0;
    float cross = ((lineAX - segStartX) * (lineBY - segStartY)) - ((lineAY - segStartY) * (lineBX - segStartX));  // src: GUESS (medium)
    float sideDiff = (cross + sideA) - sideB;  // src: GUESS (medium)
    if ((sideDiff * cross) >= 0.0f)
        return 0;
    float t = cross / (cross - sideDiff);  // src: GUESS (medium)
    float outZ = ((segEnd[2] - segStart[2]) * t) + segStart[2];  // src: GUESS (medium)
    *hitOut = ((*segEnd - segStartX) * t) + segStartX;
    hitOut[1] = ((segEndY - segStartY) * t) + segStartY;
    hitOut[2] = outZ;
    return 1;
}

namespace {
// twice the signed area of the triangle (origin, a, b) seen from above; the sign tells on which side of the line a->b the origin lies
inline float SignedArea2D_1411fb4b0(const float* origin, const float* a, const float* b) {
    return ((a[0] - origin[0]) * (b[1] - origin[1])) - ((a[1] - origin[1]) * (b[0] - origin[0]));
}
}

// sub_1411fb4b0  name: BSNavmeshMath::Find2DIntersectionStable  // src: LE_MAP (?Find2DIntersectionStable@BSNavmeshMath@@SA_NABVNiPoint3@@000PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Triangle/segment intersection test: writes intersection point to hitPoint and returns 1 on hit, 0 otherwise.
// static
// body: MUDCRAB (skyrim_shared/pathfinding/FreeFunction_11fb4b0.cpp)
char BSNavmeshMath::Find2DIntersectionStable(float* segStart /* src: GUESS (low) */, float* segEnd /* src: GUESS (low) */, float* otherA /* src: GUESS (low) */, float* otherB /* src: GUESS (low) */, float* hitPoint /* src: GUESS (low) */) {
    SKD_FN(1411fb4b0);
    float atSecondEnd = SignedArea2D_1411fb4b0(otherB, segStart, segEnd);  // src: GUESS (low)
    float atSecondStart = SignedArea2D_1411fb4b0(otherA, segStart, segEnd);  // src: GUESS (low)
    float atFirstStart = SignedArea2D_1411fb4b0(segStart, otherA, otherB);  // src: GUESS (low)
    float atFirstEnd = SignedArea2D_1411fb4b0(segEnd, otherA, otherB);  // src: GUESS (low)
    if (atSecondEnd * atSecondStart <= 0.0f && atFirstStart * atFirstEnd <= 0.0f && atSecondEnd != 0.0f && atFirstEnd != 0.0f) {
        float part = atFirstStart / (atFirstStart - atFirstEnd);  // src: GUESS (low)
        // the whole point is worked out before anything is written, since hitPoint may share memory with the segment
        float dx = segEnd[0] - segStart[0];
        float dy = segEnd[1] - segStart[1];
        float dz = segEnd[2] - segStart[2];
        float hitX = (dx * part) + segStart[0];
        float hitY = (dy * part) + segStart[1];
        float hitZ = (dz * part) + segStart[2];
        hitPoint[0] = hitX;
        hitPoint[1] = hitY;
        hitPoint[2] = hitZ;
        return 1;
    }
    return 0;
}

// sub_1411fb880  name: BSNavmeshMath::ClosestPointBetweenSegments  // src: LE_MAP (?ClosestPointBetweenSegments@BSNavmeshMath@@SAXABVNiPoint3@@000AAMAAV2@12@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411fb880: closest points between two 3D segments. Segment A = a1 -> a2 (end point), segment B = a3 -> a4.
// *a5 / *a7 receive the clamped parameters (s on A, t on B), a6 / a8 the closest points; returns a8.
// static
float* BSNavmeshMath::ClosestPointBetweenSegments(float* segAStart /* src: GUESS (medium) */, float* segAEnd /* src: GUESS (medium) */, float* segBStart /* src: GUESS (medium) */, float* segBEnd /* src: GUESS (medium) */, float* outParamS /* src: GUESS (medium) */, float* outPointA /* src: GUESS (medium) */, float* outParamT /* src: GUESS (medium) */, float* outPointB /* src: GUESS (medium) */) {
    SKD_FN(1411fb880);
    float startAz = segAStart[2];  // src: GUESS (medium)
    float startAy = segAStart[1];  // src: GUESS (medium)
    float dirAx = *segAEnd - *segAStart;  // src: GUESS (medium)
    float dirAy = segAEnd[1] - startAy;  // src: GUESS (medium)
    float diffY = startAy - segBStart[1];  // src: GUESS (medium)
    float dirAz = segAEnd[2] - startAz;  // src: GUESS (medium)
    float dirBx = *segBEnd - *segBStart;  // src: GUESS (medium)
    float dirBy = segBEnd[1] - segBStart[1];  // src: GUESS (medium)
    float dirBz = segBEnd[2] - segBStart[2];  // src: GUESS (medium)
    float diffZ = startAz - segBStart[2];  // src: GUESS (medium)
    float lenSqA = (dirAy * dirAy + dirAx * dirAx) + dirAz * dirAz;  // src: GUESS (medium)
    float dotAB = (dirBy * dirAy + dirBx * dirAx) + dirBz * dirAz;  // src: GUESS (medium)
    float diffX = *segAStart - *segBStart;  // src: GUESS (medium)
    float lenSqB = (dirBy * dirBy + dirBx * dirBx) + dirBz * dirBz;  // src: GUESS (medium)
    float partialDotA = diffY * dirAy + diffX * dirAx;  // src: GUESS (medium)
    float dotDiffB = (diffY * dirBy + diffX * dirBx) + diffZ * dirBz;  // src: GUESS (medium)
    float dotDiffA = partialDotA + diffZ * dirAz;  // src: GUESS (medium)
    float denom = lenSqB * lenSqA - dotAB * dotAB;  // src: GUESS (medium)
    float paramS;  // src: GUESS (medium)
    if (denom >= 0.001f) {
        *outParamS = (dotDiffB * dotAB - dotDiffA * lenSqB) * (1.0f / denom);
        paramS = (dotDiffB * lenSqA - dotDiffA * dotAB) * (1.0f / denom);
    } else {
        // Near-parallel segments: fall back to an endpoint of A.
        *outParamS = 0.0f;
        if (dotAB <= lenSqB)
            paramS = dotDiffB / lenSqB;
        else
            paramS = dotDiffA / dotAB;
    }
    *outParamT = paramS;
    if (*outParamS <= 1.0f) {
        if (*outParamS < 0.0f)
            *outParamS = 0.0f;
    } else {
        *outParamS = 1.0f;
    }
    if (*outParamT <= 1.0f) {
        if (*outParamT < 0.0f)
            *outParamT = 0.0f;
    } else {
        *outParamT = 1.0f;
    }
    float pointAy = dirAy * *outParamS + segAStart[1];  // src: GUESS (medium)
    float pointAz = dirAz * *outParamS + segAStart[2];  // src: GUESS (medium)
    *outPointA = dirAx * *outParamS + *segAStart;
    outPointA[1] = pointAy;
    outPointA[2] = pointAz;
    float pointBy = dirBy * *outParamT + segBStart[1];  // src: GUESS (medium)
    float pointBz = dirBz * *outParamT + segBStart[2];  // src: GUESS (medium)
    *outPointB = dirBx * *outParamT + *segBStart;
    outPointB[1] = pointBy;
    outPointB[2] = pointBz;
    return outPointB;  // src: GUESS (low)
}

namespace {
// the XY offset from one point to another, as the tangent helper uses it
struct Offset2_1411fbe10 {
    Offset2_1411fbe10(float a_x, float a_y) : x(a_x), y(a_y) {}
    float x;
    float y;
};
}

// sub_1411fbe10  name: BSNavmeshMath::ComputeTangentPointsToCircleFromPoint  // src: FO4_PDB (order: between 1411f8750 and 1411fcda0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 281, here 282)
// sub_1411fbe10: float2 segment/circle intersection helper; writes two points, returns 1 on hit, 0 otherwise.
// static
// body: MUDCRAB (unmapped/support/Owner11fbe10_11fbe10.cpp)
char BSNavmeshMath::ComputeTangentPointsToCircleFromPoint(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */) {
    SKD_FN(1411fbe10);
    Offset2_1411fbe10 delta(target[0] - origin[0], target[1] - origin[1]);  // src: GUESS (medium)
    // Target outside the circle: two tangent points exist.
    if (delta.x * delta.x + delta.y * delta.y >= radius * radius) {
        float sqrLength = delta.x * delta.x + delta.y * delta.y;  // src: GUESS (medium)
        float inverse = 1.0f / sqrLength;  // src: GUESS (medium)
        float root = sqrtf(sqrLength - radius * radius);  // src: GUESS (medium)
        outA[0] = origin[0];
        outA[1] = origin[1];
        outA[2] = origin[2];
        outB[0] = origin[0];
        outB[1] = origin[1];
        outB[2] = origin[2];
        outA[0] += (delta.x * radius - delta.y * root) * radius * inverse;
        outA[1] += (delta.y * radius + delta.x * root) * radius * inverse;
        outB[0] += (delta.y * root + delta.x * radius) * radius * inverse;
        outB[1] += (delta.y * radius - delta.x * root) * radius * inverse;
        return 1;
    }
    return 0;
}

// sub_1411fc180  name: BSNavmeshMath::ComputeTriangleXYArea  // src: LE_MAP (?ComputeTriangleXYArea@BSNavmeshMath@@SAMABVNiPoint3@@00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411fc180: computes the area of a 2D triangle from three vertex pointers
// static
float BSNavmeshMath::ComputeTriangleXYArea(const float* pointA /* src: GUESS (medium) */, const float* pointB /* src: GUESS (medium) */, const float* pointC /* src: GUESS (medium) */) {
    SKD_FN(1411fc180);
    return fabsf((pointB[0] - pointA[0]) * (pointC[1] - pointA[1]) - (pointB[1] - pointA[1]) * (pointC[0] - pointA[0])) * 0.5f;
}

// sub_1411fc1d0  name: BSNavmeshMath::ComputeTriangleNormalAndXYArea  // src: LE_MAP (?ComputeTriangleNormalAndXYArea@BSNavmeshMath@@SAXABVNiPoint3@@00PAV2@PAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411fc1d0: triangle unit normal and 2D projected area
// static
void BSNavmeshMath::ComputeTriangleNormalAndXYArea(const float* vertA /* src: GUESS (medium) */, const float* vertB /* src: GUESS (medium) */, const float* vertC /* src: GUESS (medium) */, float* outNormal /* src: GUESS (medium) */, float* outArea /* src: GUESS (medium) */) {
    SKD_FN(1411fc1d0);
    float edgeCZ = vertC[2] - vertA[2];  // src: GUESS (medium)
    float edgeCX = vertC[0] - vertA[0];  // src: GUESS (medium)
    float edgeBZ = vertB[2] - vertA[2];  // src: GUESS (medium)
    float edgeBY = vertB[1] - vertA[1];  // src: GUESS (medium)
    float edgeBX = vertB[0] - vertA[0];  // src: GUESS (medium)
    float edgeCY = vertC[1] - vertA[1];  // src: GUESS (medium)

    float ny = edgeCX * edgeBZ - edgeCZ * edgeBX;  // src: GUESS (medium)
    float nx = edgeCZ * edgeBY - edgeCY * edgeBZ;  // src: GUESS (medium)
    float nz = edgeCY * edgeBX - edgeCX * edgeBY;  // src: GUESS (medium)

    float lenSq = ny * ny + nx * nx + nz * nz;  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (high)

    float outX;  // src: GUESS (medium)
    float outY;  // src: GUESS (medium)
    float outZ;  // src: GUESS (medium)
    // degenerate (near-zero area) triangle: emit a zero normal instead of dividing by ~0
    if (len > 0.000001f) {
        float invLen = 1.0f / len;  // src: GUESS (high)
        outX = nx * invLen;
        outY = ny * invLen;
        outZ = nz * invLen;
    } else {
        outX = 0.0f;
        outY = 0.0f;
        outZ = 0.0f;
    }

    outNormal[0] = outX;
    outNormal[1] = outY;
    outNormal[2] = outZ;
    *outArea = fabsf(nz) * 0.5f;
}

namespace {
// a point or vector with the operations the function uses; copies are member-wise
struct Vec3_1411fc300 {
    float x;
    float y;
    float z;
    explicit Vec3_1411fc300(const float* p) : x(p[0]), y(p[1]), z(p[2]) {}
    Vec3_1411fc300(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3_1411fc300 operator-(const Vec3_1411fc300& o) const { return Vec3_1411fc300(x - o.x, y - o.y, z - o.z); }
    Vec3_1411fc300 operator+(const Vec3_1411fc300& o) const { return Vec3_1411fc300(x + o.x, y + o.y, z + o.z); }
    Vec3_1411fc300 operator*(float s) const { return Vec3_1411fc300(x * s, y * s, z * s); }
    float Dot(const Vec3_1411fc300& o) const { return x * o.x + y * o.y + z * o.z; }
    float squared() const { return x * x + y * y + z * z; }
};
}

// sub_1411fc300  name: BSNavmeshMath::DoCircleAndSegmentIntersect  // src: LE_MAP (?DoCircleAndSegmentIntersect@BSNavmeshMath@@SA_NABVNiPoint3@@M00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Returns true if point lies within radius of segment [segA, segB] (squared-distance test).
// static
// body: MUDCRAB (unmapped/support/BSNavmeshMath_11fc300.cpp)
bool BSNavmeshMath::DoCircleAndSegmentIntersect(float* point /* src: GUESS (high) */, float radius /* src: GUESS (high) */, float* segA /* src: GUESS (high) */, float* segB /* src: GUESS (high) */) {
    SKD_FN(1411fc300);
    Vec3_1411fc300 center(point);
    Vec3_1411fc300 segStart(segA);
    Vec3_1411fc300 segEnd(segB);
    Vec3_1411fc300 closest = segStart;
    Vec3_1411fc300 segment = segEnd - segStart;  // src: GUESS (medium)
    // Projection of (point - segA) onto the segment direction.
    float dot = (center - segStart).Dot(segment);  // src: GUESS (low)
    if (dot > 0.0f) {
        float lenSq = segment.squared();  // src: GUESS (medium)
        // the original asks "not greater": a result that is not a number gives the segment end
        if (!(lenSq > dot)) {
            closest = segEnd;
        } else {
            // Projection lands inside the segment: closest point = segA + t * dir.
            float t = dot / lenSq;  // src: GUESS (medium)
            closest = segStart + segment * t;
        }
    }
    Vec3_1411fc300 diff = center - closest;  // src: GUESS (medium)
    return radius * radius > diff.squared();
}

// sub_1411fc480  name: BSNavmeshMath::CircleLineIntersection  // src: LE_MAP (?CircleLineIntersection@BSNavmeshMath@@SA_NABUSphere@@ABUSegment@@AAUCSIResults@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Solves a 2D line/quadratic intersection; writes a result-type int at a3 and float fields at +8..+0x20; returns found flag.
// static
char BSNavmeshMath::CircleLineIntersection(float* circle /* src: GUESS (low) */, float* segment /* src: GUESS (low) */, void* out__p) {
    SKD_FN(1411fc480);
    Struct_1411fc480_out* out /* src: GUESS (medium) */ = (Struct_1411fc480_out*)out__p;
    char result;  // src: GUESS (medium)
    float denom;  // src: GUESS (medium)
    float invDenom;  // src: GUESS (medium)
    float slopeY;  // src: GUESS (low)
    float slopeX;  // src: GUESS (low)
    float deltaY;  // src: GUESS (low)
    float deltaX;  // src: GUESS (low)
    float base;  // src: GUESS (low)
    float absDy;  // src: GUESS (low)
    float pivot;  // src: GUESS (low)
    float absDx;  // src: GUESS (low)
    float invPivot;  // src: GUESS (low)
    float k;  // src: GUESS (low)
    float c;  // src: GUESS (low)
    float k2p1;  // src: GUESS (low)
    float disc;  // src: GUESS (medium)
    float ck;  // src: GUESS (low)
    float invA;  // src: GUESS (low)
    float t;  // src: GUESS (low)
    float sq;  // src: GUESS (medium)
    float rootA;  // src: GUESS (low)
    float rootB;  // src: GUESS (low)
    float rootC;  // src: GUESS (low)
    float rootD;  // src: GUESS (low)
    float rootE;  // src: GUESS (low)
    float rootF;  // src: GUESS (low)
    float rootG;  // src: GUESS (low)
    float rootH;  // src: GUESS (low)
    bool swapped;  // src: GUESS (medium)
    out->type = 0;
    result = 0;
    denom = circle[3];
    if (denom >= 0.001f) {
        invDenom = 1.0f / denom;
        slopeY = (segment[1] - circle[1]) * (1.0f / denom);
        slopeX = (segment[0] - circle[0]) * invDenom;
        deltaY = ((segment[4] - circle[1]) * invDenom) - slopeY;
        deltaX = ((segment[3] - circle[0]) * invDenom) - slopeX;
        base = slopeX;
        absDy = absf_(deltaY);
        pivot = deltaX;
        absDx = absf_(deltaX);
        swapped = absDy > absDx;
        if (absDy > absDx) {
            pivot = deltaY;
            base = slopeY;
            deltaY = deltaX;
            slopeY = slopeX;
        }
        invPivot = 1.0f / pivot;
        k = deltaY * (1.0f / pivot);
        c = slopeY - (base * k);
        k2p1 = (k * k) + 1.0f;
        disc = k2p1 - (c * c);
        if (disc >= -0.001f) {
            result = 1;
            ck = c * k;
            invA = 1.0f / k2p1;
            if (disc >= 0.001f) {
                out->type = 4;
                sq = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)));
                rootA = sq * k;
                rootB = (sq * k) + c;
                rootC = (sq - ck) * invA;
                rootD = (c - rootA) * invA;
                rootE = rootB * invA;
                rootF = ((-ck) - sq) * invA;
                if (pivot >= 0.0f) {
                    rootG = rootE;
                    rootH = rootC;
                    rootE = rootD;
                    rootC = rootF;
                } else {
                    rootG = rootD;
                    rootH = rootF;
                }
                out->entryX = rootC;
                out->rootE = rootE;
                out->exitX = rootH;
                out->rootG = rootG;
                out->entryParam = (out->entryX - base) * invPivot;
                out->exitParam = (out->exitX - base) * invPivot;
            } else {
                out->type = 3;
                t = -(ck * invA);
                out->entryX = t;
                out->rootE = invA * c;
                out->entryParam = (t - base) * invPivot;
            }
        }
        if (swapped) {
            // swap the two x/y result pairs back to the caller's axis order
            int bitsA = *(int*)&out->rootE;
            out->rootE = out->entryX;
            *(int*)&out->entryX = bitsA;
            int bitsB = *(int*)&out->rootG;
            out->rootG = out->exitX;
            *(int*)&out->exitX = bitsB;
        }
    }
    return result;
}

// sub_1411fc6c0  name: BSNavmeshMath::CircleSegmentIntersection  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSNavmeshMath::CircleSegmentIntersection: intersects the line with the circle and keeps only what lies on the segment, with a tolerance of 0.001; the search for sphere intersecting edges calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Classifies a segment/parameter pair (range checks on a3[+0x10]/a3[+0x20], distance test on a1/a2) and writes state fields into a3.
// static
char BSNavmeshMath::CircleSegmentIntersection(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, void* state__p) {
    SKD_FN(1411fc6c0);
    Struct_1411fc6c0_state* state /* src: GUESS (medium) */ = (Struct_1411fc6c0_state*)state__p;
    char ok = BSNavmeshMath_CircleLineIntersection(segStart, segEnd, (int*)state);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    float dx = segEnd[0] - segStart[0];  // src: GUESS (medium)
    float dy = segEnd[1] - segStart[1];  // src: GUESS (medium)
    float t = state->firstParameter;  // src: GUESS (medium) parameter along segment
    if (((int*)state)[0] == 3) {
        if (t < -0.001f || t > 1.001f) {
            ((int*)state)[0] = 0;
            return 0;
        }
        int flag = 1;  // src: GUESS (low)
        if (t < 0.001f || (flag = 1, t > 0.999f))
            flag = 2;
        ((int*)state)[1] = flag;
        return 1;
    }
    bool tInRange = t >= -0.001f && t <= 1.001f;  // src: GUESS (medium)
    float tOther = state->secondParameter;  // src: GUESS (medium)
    bool otherInRange = tOther >= -0.001f && tOther <= 1.001f;  // src: GUESS (medium)
    char outcome;  // src: GUESS (low)
    if (!tInRange && !otherInRange) {
        outcome = 0;
        goto L21;
    }
    outcome = 1;
    if (!tInRange) {
        if (!otherInRange)
            goto L21;
        ((int*)state)[0] = 1;
        ((int*)state)[2] = ((int*)state)[6];
        ((int*)state)[3] = ((int*)state)[7];
        state->firstParameter = tOther;
        int kind2 = (tOther < 0.001f) ? 2 : ((tOther <= 0.999f) ? 1 : 2);  // src: GUESS (low)
        ((int*)state)[1] = kind2;
        return 1;
    }
    if (!otherInRange) {
        ((int*)state)[0] = 2;
        float t2 = state->firstParameter;  // src: GUESS (low)
        ((int*)state)[1] = (t2 < 0.001f) ? 2 : ((t2 <= 0.999f) ? 1 : 2);
        return 1;
    }
    ((int*)state)[0] = 4;
    ((int*)state)[1] = (t < 0.001f || t > 0.999f) ? 2 : 1;
    ((int*)state)[5] = (tOther < 0.001f || tOther > 0.999f) ? 2 : 1;
    return 1;
L21: {
    int kind = 0;  // src: GUESS (low)
    float dySq = dy * dy;
    float dxSq = dx * dx;
    if (segStart[3] * segStart[3] > (dxSq + dySq))
        kind = 5;
    ok = outcome;
    ((int*)state)[0] = kind;
    return ok;  // src: GUESS (low)
}
}

namespace {
// Struct_1411fc8b0_out_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411fc8b0_out_a {
    unsigned char _pad_0[0x4];
    int directions[1];                       // 04  src: GUESS (low)
    float firstPointX[1];                     // 08  src: GUESS (medium)
    float firstPointY[1];                     // 0C  src: GUESS (medium)
    float secondPointX[1];                     // 10  src: GUESS (medium)
    float secondPointY[1];                     // 14  src: GUESS (medium)
};
}

// sub_1411fc8b0  name: BSNavmeshMath::ComputeTangentPoints  // src: LE_MAP (?ComputeTangentPoints@BSNavmeshMath@@SAHABUSphere@@0W4ANGLE_DIRECTION@@AAUCCTResults@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411fc8b0: circle-pair intersection solver; writes count at [a4] and up to two 0x14-byte records.
// static
unsigned BSNavmeshMath::ComputeTangentPoints(float* circleA /* src: GUESS (medium) */, float* circleB /* src: GUESS (medium) */, int flipSign /* src: GUESS (low) */, void* outRecords__p) {
    SKD_FN(1411fc8b0);
    Struct_1411fc8b0_out* outRecords /* src: GUESS (medium) */ = (Struct_1411fc8b0_out*)outRecords__p;
    Struct_1411fc8b0_out* out = outRecords;  // src: GUESS (medium)
    float rB = circleB[3];  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    float scaledRB = rB;  // src: GUESS (low)
    float rA = circleA[3];  // src: GUESS (medium)
    float dx = circleB[0] - circleA[0];  // src: GUESS (medium)
    float dy = circleB[1] - circleA[1];  // src: GUESS (medium)
    float scaledRA = rA;  // src: GUESS (low)
    float invRadius;  // src: GUESS (medium)
    float centerDistSq;  // src: GUESS (medium)
    float radiusDiff;  // src: GUESS (low)
    float dxScaledDiff;  // src: GUESS (low)
    float chordA;  // src: GUESS (low)
    float dyScaledDiff;  // src: GUESS (low)
    float dxChordA;  // src: GUESS (low)
    float dyChordA;  // src: GUESS (low)
    float outYA;  // src: GUESS (low)
    float outXA;  // src: GUESS (low)
    int signA;  // src: GUESS (low)
    int signFlagA;  // src: GUESS (low)
    float radiusSum;  // src: GUESS (low)
    float radiusSumSq;  // src: GUESS (low)
    float dxSum;  // src: GUESS (low)
    float dySum;  // src: GUESS (low)
    s64 recordIndex;  // src: GUESS (low)
    float invD2;  // src: GUESS (low)
    float chordB;  // src: GUESS (low)
    float dxChordB;  // src: GUESS (low)
    float dyChordB;  // src: GUESS (low)
    float outYB;  // src: GUESS (low)
    float outXB;  // src: GUESS (low)
    int signB;  // src: GUESS (low)
    float normY;  // src: GUESS (low)
    unsigned result;  // src: GUESS (medium)

    if (rB == 0.0f) {
        if (rA == 0.0f)
            goto L6;
        scaledRA = 1.0f;
        invRadius = 1.0f / rA;
        scaledRB = invRadius * rB;
    } else {
        scaledRB = 1.0f;
        invRadius = 1.0f / rB;
        scaledRA = invRadius * rA;
    }
    dy = invRadius * dy;
    dx = invRadius * dx;
L6:
    centerDistSq = (dy * dy) + (dx * dx);
    if (centerDistSq == 0.0f) {
        result = 0;
    } else {
        signFlagA = 1;
        radiusDiff = scaledRA - scaledRB;
        if (centerDistSq >= (radiusDiff * radiusDiff)) {
            dxScaledDiff = dx * radiusDiff;
            chordA = fsqrt_ss(centerDistSq - (radiusDiff * radiusDiff));
            dyScaledDiff = dy * radiusDiff;
            dxChordA = dx * chordA;
            dyChordA = dy * chordA;
            if (flipSign) {
                signA = 1;
                outYA = dyScaledDiff + dxChordA;
                outXA = dxScaledDiff - dyChordA;
            } else {
                outYA = dyScaledDiff - dxChordA;
                signA = 0;
                outXA = dyChordA + dxScaledDiff;
            }
            out->signA = signA;
            count = 1;
            out->firstPointX = outXA / centerDistSq;
            out->firstPointY = outYA / centerDistSq;
            out->secondPointX = *(int*)&out->firstPointX;
            out->secondPointY = *(int*)&out->firstPointY;
        }
        radiusSum = scaledRB + scaledRA;
        radiusSumSq = radiusSum * radiusSum;
        if (centerDistSq >= (radiusSum * radiusSum)) {
            dxSum = dx * radiusSum;
            dySum = radiusSum * dy;
            recordIndex = 5LL * count;
            invD2 = 1.0f / centerDistSq;
            chordB = fsqrt_ss(centerDistSq - radiusSumSq);
            dxChordB = dx * chordB;
            dyChordB = dy * chordB;
            if (flipSign) {
                signFlagA = 0;
                outYB = dxChordB + dySum;
                outXB = dxSum - dyChordB;
            } else {
                outYB = dySum - dxChordB;
                outXB = dyChordB + dxSum;
            }
            signB = signFlagA;
            ((Struct_1411fc8b0_out_a*)out)->directions[recordIndex] = signB;
            count++;
            normY = outYB * invD2;
            ((Struct_1411fc8b0_out_a*)out)->firstPointX[recordIndex] = invD2 * outXB;
            ((Struct_1411fc8b0_out_a*)out)->firstPointY[recordIndex] = normY;
            ((Struct_1411fc8b0_out_a*)out)->secondPointX[recordIndex] = -((Struct_1411fc8b0_out_a*)out)->firstPointX[recordIndex];
            ((Struct_1411fc8b0_out_a*)out)->secondPointY[recordIndex] = -normY;
        }
        result = count;
    }
    out->count = count;
    return result;
}

// sub_1411fcae0  name: BSNavmeshMath::CheckArcAgainstCircle  // src: LE_MAP (?CheckArcAgainstCircle@BSNavmeshMath@@SA_NABUSphere@@ABUAngleSinCosArc@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411fcae0: sphere-pair intersection test; computes two tangent points and tests each via sub_1411fd3e0.
// static
bool BSNavmeshMath::CheckArcAgainstCircle(float* sphereA /* src: GUESS (medium) */, void* probe__p, float* sphereB /* src: GUESS (medium) */) {
    SKD_FN(1411fcae0);
    Opaque_1411fcae0_probe* probe /* src: GUESS (low) */ = (Opaque_1411fcae0_probe*)probe__p;
    float radiusA = sphereA[3];  // src: GUESS (medium)
    if (radiusA == 0.0f)
        return 1;
    float radiusB = sphereB[3];  // src: GUESS (medium)
    if (radiusB == 0.0f)
        return 1;
    float dx = sphereB[0] - sphereA[0];  // src: GUESS (medium)
    float dy = sphereB[1] - sphereA[1];  // src: GUESS (medium)
    float dxySq = (dy * dy) + (dx * dx);  // src: GUESS (medium)
    float distSq = ((sphereB[2] - sphereA[2]) * (sphereB[2] - sphereA[2])) + dxySq;  // src: GUESS (medium)
    if (dxySq == 0.0f)
        return 0;
    // Early outs: spheres too far apart or one contained in the other.
    float sumRadSq = (radiusB + radiusA) * (radiusB + radiusA);  // src: GUESS (medium)
    if (sumRadSq < dxySq)
        return 1;
    if (sumRadSq < distSq)
        return 1;
    float diffRadSq = (radiusA - radiusB) * (radiusA - radiusB);  // src: GUESS (medium)
    if (diffRadSq > dxySq)
        return 1;
    if (diffRadSq > distSq)
        return 1;
    float radASq = radiusA * radiusA;  // src: GUESS (medium)
    float invDxy = 1.0f / sqrtf(dxySq);  // src: GUESS (medium)
    float invRadA = 1.0f / radiusA;  // src: GUESS (medium)
    float along = ((((radiusA * radiusA) - (radiusB * radiusB)) + dxySq) * 0.5f) * invDxy;  // src: GUESS (medium)
    float alongX = dx * along;  // src: GUESS (medium)
    float alongY = dy * along;  // src: GUESS (medium)
    float alongX2 = dx * along;  // src: GUESS (medium)
    float halfChord = sqrtf(radASq - (along * along));  // src: GUESS (medium)
    float perpX = dx * halfChord;  // src: GUESS (medium)
    float perpY = (sphereB[1] - sphereA[1]) * halfChord;  // src: GUESS (medium)
    // Two tangent points, each scaled back from the circle-centre frame to XY.
    TanOut tangents;  // src: GUESS (medium)
    tangents.p1[0] = ((alongX2 + perpY) * invRadA) * invDxy;
    tangents.p2[0] = ((alongX - perpY) * invRadA) * invDxy;
    tangents.p1[1] = ((alongY - perpX) * invRadA) * invDxy;
    tangents.p2[1] = ((perpX + alongY) * invRadA) * invDxy;
    if (sub_1411fd3e0(probe, tangents.p1))
        return 0;
    return !sub_1411fd3e0(probe, tangents.p2);
}

// sub_1411fcda0  name: BSNavmeshMath::RandomPointOnTriangle  // src: FO4_PDB (BSNavmeshMath::RandomPointOnTriangle, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// sub_1411fcda0 -- uniform random point in a triangle: out = a + (b-a)*s + (c-a)*t, where (s,t) are two
// random draws (sub_1411fd340); if s+t >= 1 the pair is reflected (s = 1-s, t = 1-t) to stay in the triangle.
namespace {
// three floats with the vector operations of RandomPointOnTriangle
struct Vec3_1411fcda0 {
    Vec3_1411fcda0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_1411fcda0& operator=(const Vec3_1411fcda0& a_other) {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Vec3_1411fcda0 operator+(const Vec3_1411fcda0& a_other) const { return Vec3_1411fcda0(x + a_other.x, y + a_other.y, z + a_other.z); }
    Vec3_1411fcda0 operator-(const Vec3_1411fcda0& a_other) const { return Vec3_1411fcda0(x - a_other.x, y - a_other.y, z - a_other.z); }
    Vec3_1411fcda0 operator*(float a_scale) const { return Vec3_1411fcda0(x * a_scale, y * a_scale, z * a_scale); }
    Vec3_1411fcda0& operator+=(const Vec3_1411fcda0& a_other) {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
}

// static
// body: MUDCRAB (unmapped/support/TrianglePoint_11fcda0.cpp)
void BSNavmeshMath::RandomPointOnTriangle(const float* aVert0 /* name src: FO4_PDB */, const float* aVert1 /* name src: FO4_PDB */, const float* aVert2 /* name src: FO4_PDB */, float* arRetPoint /* name src: FO4_PDB */) {
    SKD_FN(1411fcda0);
    // the edges are taken from the vertices before the random draws; the first vertex is read again afterwards
    const Vec3_1411fcda0& first = *reinterpret_cast<const Vec3_1411fcda0*>(aVert0);
    const Vec3_1411fcda0& second = *reinterpret_cast<const Vec3_1411fcda0*>(aVert1);
    const Vec3_1411fcda0& third = *reinterpret_cast<const Vec3_1411fcda0*>(aVert2);
    const Vec3_1411fcda0 firstEdge = second - first;  // src: GUESS (high)
    const Vec3_1411fcda0 secondEdge = third - first;  // src: GUESS (high)
    float firstWeight = RandomFloat_fd340();  // src: GUESS (medium)
    float secondWeight = RandomFloat_fd340();  // src: GUESS (medium)
    // Reflect into the triangle when the barycentric sum exceeds 1.
    if (secondWeight + firstWeight >= 1.0f) {
        firstWeight = 1.0f - firstWeight;
        secondWeight = 1.0f - secondWeight;
    }
    // the result is written in place: a member-wise copy of the first vertex, then the weighted edges are added
    Vec3_1411fcda0& result = *reinterpret_cast<Vec3_1411fcda0*>(arRetPoint);
    result = first;
    result += firstEdge * firstWeight + secondEdge * secondWeight;
}

// sub_1411fcfc0  name: BSNavmeshMath::RaySphereIntersection  // src: LE_MAP (?RaySphereIntersection@BSNavmeshMath@@SAIABVNiPoint3@@00MAAM1@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1411fcfc0: 2D ray-circle quadratic intersection solver
// static
int BSNavmeshMath::RaySphereIntersection(const float* arRayStart /* name src: FO4_PDB */, const float* arRayDelta /* name src: FO4_PDB */, const float* arSphereCenter /* name src: FO4_PDB */, float afSphereRadius /* name src: FO4_PDB */, float* arfRetTOI /* name src: FO4_PDB */, float* arfRetTOE /* name src: FO4_PDB */) {
    SKD_FN(1411fcfc0);
    // Initialise both outputs to FLT_MAX as "no hit" sentinels.
    *reinterpret_cast<uint32_t*>(arfRetTOI) = 0x7F7FFFFFu;
    *reinterpret_cast<uint32_t*>(arfRetTOE) = 0x7F7FFFFFu;

    float dx = arRayDelta[0];  // src: GUESS (high)
    float dy = arRayDelta[1];  // src: GUESS (high)
    float ox = arRayStart[0] - arSphereCenter[0];  // src: GUESS (high)
    float oy = arRayStart[1] - arSphereCenter[1];  // src: GUESS (high)

    float a = (dy * dy) + (dx * dx);  // src: GUESS (high)
    float ox_dx = ox * dx;  // src: GUESS (high)
    float oy_dy = oy * dy;  // src: GUESS (high)
    float b = (ox_dx + ox_dx) + (oy_dy + oy_dy);  // src: GUESS (high)
    float c = ((oy * oy) + (ox * ox)) - (afSphereRadius * afSphereRadius);  // src: GUESS (high)
    float disc = (b * b) - ((c * a) * 4.0f);  // src: GUESS (high)

    if (disc <= 0.0f)
        return 0;

    float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)));  // src: GUESS (high)
    float inv_2a = 0.5f / a;  // src: GUESS (high)
    *arfRetTOI = (-b - s) * inv_2a;
    *arfRetTOE = (s - b) * inv_2a;
    return 2;
}

// sub_1411fd0e0  name: BSNavmeshMath::FindPointOnCircleAtGivenOffsetFromLine  // src: FO4_PDB (order: between 1411fcfc0 and 1411fd4f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 354, here 345)
// Quadratic (ray/sphere-style) solve: computes intersection point into a6 when discriminant > 0; returns hit flag.
// static
bool BSNavmeshMath::FindPointOnCircleAtGivenOffsetFromLine(float* posA /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, float* offsetA /* src: GUESS (medium) */, float* posB /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */) {
    SKD_FN(1411fd0e0);
    float dirX = *dir;  // src: GUESS (medium)
    int hitFlag = 0;  // src: GUESS (medium)
    unsigned maxFloatBits = 0x7F7FFFFF;  // src: GUESS (high)
    float hitT = *(float*)&maxFloatBits;  // src: GUESS (medium)
    float dirY = dir[1];  // src: GUESS (medium)
    float centerX = *posA + *offsetA;  // src: GUESS (medium)
    float centerY = posA[1] + offsetA[1];  // src: GUESS (medium)
    float dirLenSq = (dirY * dirY) + (dirX * dirX);  // src: GUESS (medium)
    float dy = centerY - posB[1];  // src: GUESS (medium)
    float dx = centerX - *posB;  // src: GUESS (medium)
    float halfB = ((dx * dirX) + (dx * dirX)) + ((dy * dirY) + (dy * dirY));  // src: GUESS (medium)
    float discriminant = (halfB * halfB) - ((((dy * dy) + (dx * dx)) - (radius * radius)) * dirLenSq) * 4.0f;  // src: GUESS (medium)
    if (discriminant > 0.0f) {
        hitFlag = 2;
        // near root of the quadratic; sqrt via SSE to match the original codegen
        float sqrtDisc = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(discriminant)));  // src: GUESS (medium)
        hitT = ((-halfB) - sqrtDisc) * (0.5f / dirLenSq);
    }
    bool hit = (hitFlag == 2);  // src: GUESS (medium)
    if (hitFlag == 2) {
        float hitZ = (posA[2] + offsetA[2]) + (hitT * dir[2]);  // src: GUESS (medium)
        *hitPoint = (dirX * hitT) + centerX;
        hitPoint[1] = (dirY * hitT) + centerY;
        hitPoint[2] = hitZ;
    }
    return hit;  // src: GUESS (low)
}

// sub_1411f9310  name: BSNavmeshMath::ProjectVectorOntoPlane  // src: FO4_PDB (order: between 1411f9220 and 1411f93c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 123, here 158)
// sub_1411f9310: out = v - n * dot(n, v) (3-component float vectors); a1=v, a2=n, a3=out
// static
void BSNavmeshMath::ProjectVectorOntoPlane(float* v /* src: GUESS (high) */, float* n /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    SKD_FN(1411f9310);
    float vx = v[0];  // src: GUESS (high)
    out[0] = v[0];
    float vy = v[1];  // src: GUESS (high)
    out[1] = vy;
    float vz = v[2];  // src: GUESS (high)
    out[2] = vz;
    float dot = ((n[0] * v[0]) + (n[1] * v[1])) + (n[2] * v[2]);  // src: GUESS (high)
    float ry = vy - (n[1] * dot);  // src: GUESS (medium)
    float rz = vz - (n[2] * dot);  // src: GUESS (medium)
    out[0] = vx - (n[0] * dot);
    out[1] = ry;
    out[2] = rz;
}

// sub_1411fd240  name: BSNavmeshMath::SnapPointToPlane  // src: FO4_PDB (order: between 1411fcfc0 and 1411fd4f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 83, here 82)
// Finds the height of a plane below or above a point. False if the plane is nearly upright.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_11fd240.cpp)
bool BSNavmeshMath::SnapPointToPlane(const clib::NiPoint3* point, const clib::NiPoint3* planePoint, const clib::NiPoint3* normal, float* height) {
    SKD_FN(1411fd240);
    constexpr float kMinNormalZ = 0.001f;
    bool solvable = fabsf(normal->z) > kMinNormalZ;
    if (solvable) {
        *height = planePoint->z - ((point->x - planePoint->x) * normal->x + (point->y - planePoint->y) * normal->y) / normal->z;
    }
    return solvable;
}

// sub_1411fd2a0  name: BSNavmeshMath::SqrLengthFromVerticalSegment  // src: FO4_PDB (order: between 1411fcfc0 and 1411fd4f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 148, here 148)
// sub_1411fd2a0: squared distance between a1 and a2 where the z axis is clamped: z excess outside [a2.z - a3, a2.z + a3]
// is measured from the nearer end of that span; inside the span only xy counts.
// static
float BSNavmeshMath::SqrLengthFromVerticalSegment(float* point /* src: GUESS (medium) */, float* center /* src: GUESS (medium) */, float halfSpan /* src: GUESS (medium) */) {
    SKD_FN(1411fd2a0);
    float pointZ = point[2];  // src: GUESS (high)
    float lowZ = center[2] - halfSpan;  // src: GUESS (medium)
    if (pointZ < lowZ) {
        // below the span: z distance measured to the lower end
        float dy = center[1] - point[1];  // src: GUESS (medium)
        float dx = *center - *point;  // src: GUESS (medium)
        float dz = lowZ - pointZ;  // src: GUESS (medium)
        return (dy * dy + dx * dx) + dz * dz;
    }
    float highZ = center[2] + halfSpan;  // src: GUESS (medium)
    if (pointZ <= highZ) {
        // inside the span: only xy counts
        float dx = *point - *center;  // src: GUESS (medium)
        float dy = point[1] - center[1];  // src: GUESS (medium)
        return dx * dx + dy * dy;
    }
    // above the span: z distance measured to the upper end
    float dy = center[1] - point[1];  // src: GUESS (medium)
    float dx = *center - *point;  // src: GUESS (medium)
    float dz = highZ - pointZ;  // src: GUESS (medium)
    return (dy * dy + dx * dx) + dz * dz;
}
