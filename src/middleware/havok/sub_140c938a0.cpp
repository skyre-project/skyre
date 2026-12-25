// name: hkpCollideTriangleUtil::setupClosestPointTriangleCache  // src: LE_MAP (?setupClosestPointTriangleCache@hkpCollideTriangleUtil@@SAXPBVhkVector4@@AAUClosestPointTriangleCache@1@@Z, grow rv6 G1)
// Prepares a triangle for closest-point queries: the inverse of the matrix of its edges' scalar products, and 1 / (twice its area).
#include "havok_simd.h"

using namespace hksimd;

namespace {

struct ClosestPointTriangleCache {
    float inverseBaBa;                  // 00  edge BA with itself, in the inverse matrix
    float inverseBcBc;                  // 04
    float inverseBaBc;                  // 08
    float inverseLength;                // 0C  of the normal BA x BC
};

}  // namespace

extern "C" void sub_140c938a0(const __m128* vertices, ClosestPointTriangleCache* cache) {
    __m128 edgeBc = _mm_sub_ps(vertices[2], vertices[1]);
    __m128 edgeBa = _mm_sub_ps(vertices[0], vertices[1]);
    float baBa = Dot3(edgeBa, edgeBa);
    float bcBc = Dot3(edgeBc, edgeBc);
    float bcBa = Dot3(edgeBc, edgeBa);
    float inverseDeterminant = 1.0f / (bcBc * baBa - bcBa * bcBa);
    cache->inverseBaBa = inverseDeterminant * baBa;
    cache->inverseBcBc = inverseDeterminant * bcBc;
    cache->inverseBaBc = inverseDeterminant * bcBa;
    __m128 normal = Cross(edgeBa, edgeBc);
    cache->inverseLength = 1.0f / Sqrt(Dot3(normal, normal));
}
