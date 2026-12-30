// name: hkpTriangleShape::castRayBundleImpl  // src: LE_MAP (matched by the unique string "TtrayBundleTriangle")
// sub_140b449f0: casts four rays at once (from and to points given transposed) against the triangle. A ray hits when its
// ends lie on different sides of the plane (or it starts on it), the hit is nearer than the ray's output so far, and the
// hit point is inside all three edges (with a small tolerance scaled by the normal's length). For each hit the output
// gets the fraction, the unit normal facing the start point, and the shape key at its key index set to -1. Returns the
// active rays masked by the hits.
#include "havok_simd.h"
#include "havok_timer.h"

namespace {
struct Struct_140b449f0_triangle {  // hkpTriangleShape  src: HAVOK_SDK (name only)
    unsigned char _pad_0[0x30];
    __m128 vertex[3];  // 30
};
static_assert(sizeof(Struct_140b449f0_triangle) == 0x60, "Struct_140b449f0_triangle layout");

struct Struct_140b449f0_input {  // hkpShapeRayBundleCastInput  src: HAVOK_SDK (name only)
    __m128 fromX;                       // 00 transposed from points of the four rays
    __m128 fromY;                       // 10
    __m128 fromZ;                       // 20
    __m128 toX;                         // 30 transposed to points
    __m128 toY;                         // 40
    __m128 toZ;                         // 50
};
static_assert(sizeof(Struct_140b449f0_input) == 0x60, "Struct_140b449f0_input layout");

struct Struct_140b449f0_output {  // hkpShapeRayCastOutput  src: HAVOK_SDK (name only)
    __m128 normal;                      // 00
    float hitFraction;                  // 10
    unsigned char _pad_14[0xC];
    unsigned int shapeKeys[8];          // 20
    int shapeKeyIndex;                  // 40
    unsigned char _pad_44[0xC];
};
static_assert(sizeof(Struct_140b449f0_output) == 0x50, "Struct_140b449f0_output layout");

typedef Struct_140b449f0_triangle Triangle;
typedef Struct_140b449f0_input Input;
typedef Struct_140b449f0_output Output;

constexpr float kEdgeTolerance = -1.0e-4f;  // times the squared normal length

// the side of the edge a -> b the hit point is on, as n . (a x b), in retail's order: z + (x + y)
inline __m128 EdgeSide(__m128 ax, __m128 ay, __m128 az, __m128 bx, __m128 by, __m128 bz, __m128 nx, __m128 ny, __m128 nz) {
    __m128 crossZ = _mm_sub_ps(_mm_mul_ps(by, ax), _mm_mul_ps(bx, ay));
    __m128 crossX = _mm_sub_ps(_mm_mul_ps(bz, ay), _mm_mul_ps(by, az));
    __m128 crossY = _mm_sub_ps(_mm_mul_ps(bx, az), _mm_mul_ps(bz, ax));
    return _mm_add_ps(_mm_mul_ps(crossZ, nz), _mm_add_ps(_mm_mul_ps(crossX, nx), _mm_mul_ps(crossY, ny)));
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140b449f0(const Triangle* self, __m128* result /* src: GUESS (high) */, const Input* input /* src: GUESS (high) */,
                                 Output* outputs /* src: GUESS (high) */, const __m128* activeMask /* src: GUESS (high) */) {
    using namespace hksimd;
    using havok::MarkTime;
    MarkTime("TtrayBundleTriangle");
    __m128 vertA = self->vertex[0];
    __m128 vertB = self->vertex[1];
    __m128 edge1 = _mm_sub_ps(vertB, vertA);
    __m128 edge2 = _mm_sub_ps(self->vertex[2], vertA);
    *result = *activeMask;
    __m128 normal = Cross(edge1, edge2);
    float planeDistance = Dot3(normal, vertA);
    __m128 nx = Splat<0>(normal);
    __m128 ny = Splat<1>(normal);
    __m128 nz = Splat<2>(normal);
    __m128 distance = _mm_set1_ps(planeDistance);

    // the distances of the ends from the plane (times the normal's length), and where the rays cross it
    __m128 startDist = _mm_sub_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nx, input->fromX), _mm_mul_ps(input->fromY, ny)),
                                             _mm_mul_ps(input->fromZ, nz)),
                                  distance);
    __m128 endDist = _mm_sub_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nx, input->toX), _mm_mul_ps(input->toY, ny)), _mm_mul_ps(input->toZ, nz)),
                                distance);
    __m128 fraction = _mm_mul_ps(FastReciprocal(_mm_sub_ps(startDist, endDist)), startDist);
    float normalLengthSq = Dot3(normal, normal);
    __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), fraction);
    __m128 hitX = _mm_add_ps(_mm_mul_ps(rest, input->fromX), _mm_mul_ps(fraction, input->toX));
    __m128 hitY = _mm_add_ps(_mm_mul_ps(rest, input->fromY), _mm_mul_ps(fraction, input->toY));
    __m128 hitZ = _mm_add_ps(_mm_mul_ps(rest, input->fromZ), _mm_mul_ps(fraction, input->toZ));
    __m128 tolerance = _mm_mul_ps(_mm_set1_ps(normalLengthSq), _mm_set1_ps(kEdgeTolerance));

    // the corners seen from the hit points
    __m128 relBx = _mm_sub_ps(Splat<0>(vertB), hitX);
    __m128 relAx = _mm_sub_ps(Splat<0>(vertA), hitX);
    __m128 relAz = _mm_sub_ps(Splat<2>(vertA), hitZ);
    __m128 relBy = _mm_sub_ps(Splat<1>(vertB), hitY);
    __m128 relAy = _mm_sub_ps(Splat<1>(vertA), hitY);
    __m128 relBz = _mm_sub_ps(Splat<2>(vertB), hitZ);
    __m128 vertC = self->vertex[2];
    __m128 relCx = _mm_sub_ps(Splat<0>(vertC), hitX);
    __m128 relCy = _mm_sub_ps(Splat<1>(vertC), hitY);
    __m128 relCz = _mm_sub_ps(Splat<2>(vertC), hitZ);

    const __m128 zero = _mm_setzero_ps();
    const __m128 allSet = _mm_castsi128_ps(_mm_set1_epi32(-1));
    // a miss: the end is off the plane (or the start is on it) and both ends are on the same side
    __m128 sameSide = _mm_and_ps(_mm_or_ps(_mm_andnot_ps(_mm_cmpeq_ps(zero, endDist), allSet), _mm_cmpeq_ps(zero, startDist)),
                                 _mm_cmple_ps(zero, _mm_mul_ps(endDist, startDist)));
    __m128 oldFractions = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(outputs[0].hitFraction), _mm_set_ss(outputs[2].hitFraction)),
                                          _mm_unpacklo_ps(_mm_set_ss(outputs[1].hitFraction), _mm_set_ss(outputs[3].hitFraction)));
    __m128 hits = _mm_and_ps(_mm_andnot_ps(sameSide, allSet), *result);
    hits = _mm_and_ps(hits, _mm_cmplt_ps(fraction, oldFractions));
    hits = _mm_and_ps(hits, _mm_cmple_ps(tolerance, EdgeSide(relAx, relAy, relAz, relBx, relBy, relBz, nx, ny, nz)));
    hits = _mm_and_ps(hits, _mm_cmple_ps(tolerance, EdgeSide(relBx, relBy, relBz, relCx, relCy, relCz, nx, ny, nz)));
    hits = _mm_and_ps(hits, _mm_cmple_ps(tolerance, EdgeSide(relCx, relCy, relCz, relAx, relAy, relAz, nx, ny, nz)));
    *result = hits;

    alignas(16) float fractions[4];
    _mm_store_ps(fractions, fraction);
    alignas(16) float starts[4];
    _mm_store_ps(starts, startDist);
    const int hitBits = _mm_movemask_ps(hits);
    for (long long i = 0; i < 4; ++i) {
        if (!(hitBits & (1 << i)))
            continue;
        Output& out = outputs[i];
        out.hitFraction = fractions[i];
        // the normal is normalised again for every hit, as retail does
        normal = _mm_mul_ps(normal, _mm_set1_ps(FastReciprocalSqrt(Dot3(normal, normal))));
        __m128 side = _mm_set1_ps(starts[i]);  // retail picks the lane in a switch on i
        out.normal = _mm_xor_ps(_mm_and_ps(side, _mm_set1_ps(-0.0f)), normal);
        out.shapeKeys[out.shapeKeyIndex] = 0xFFFFFFFFu;
    }
    MarkTime("Et");
    return result;
}
