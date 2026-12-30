// name: TransposeRayBundle  // src: GUESS (confidence: medium) (takes start and end of four rays, 0x30 apart, into x, y, z lanes; the bundle ray cast calls it)
// sub_14115bc40: takes four boxes laid out 0x30 apart (min at +0, max at +0x10) and writes their mins and maxes
// as three vectors each, one per axis with one box per lane (structure-of-arrays form for a 4-wide overlap test).
#include <xmmintrin.h>
#include <cstddef>

namespace {
// Struct_14115bc40_bundle: four boxes, 0x30 apart, of which this function reads min and max; src: SHAPE (unk<offset>)
struct Struct_14115bc40_bundle {
    __m128 firstBoxMin;                       // 00  box 0 min  // src: GUESS (confidence: low); name src: GUESS (medium)
    __m128 firstBoxMax;                       // 10  box 0 max  // src: GUESS (confidence: low); name src: GUESS (medium)
    __m128 unk20;                       // 20
    __m128 secondBoxMin;                       // 30  box 1 min  src: GUESS (medium)
    __m128 secondBoxMax;                       // 40  box 1 max  src: GUESS (medium)
    __m128 unk50;                       // 50
    __m128 thirdBoxMin;                       // 60  box 2 min  src: GUESS (medium)
    __m128 thirdBoxMax;                       // 70  box 2 max  src: GUESS (medium)
    __m128 unk80;                       // 80
    __m128 lastMin;                       // 90  box 3 min  src: GUESS (low)
    __m128 lastMax;                       // A0  box 3 max  src: GUESS (low)
};
static_assert(sizeof(Struct_14115bc40_bundle) == 0xB0, "Struct_14115bc40_bundle layout");
static_assert(offsetof(Struct_14115bc40_bundle, lastMin) == 0x90, "unk90");
static_assert(offsetof(Struct_14115bc40_bundle, lastMax) == 0xA0, "unkA0");

// the three per-axis vectors of a 4x3 transpose; src: GUESS (high)
struct Transposed {
    __m128 x;
    __m128 y;
    __m128 z;
};

// rows[0..2] are three boxes' vectors, last is the fourth; returns x, y, z with one box per lane.
static __forceinline Transposed Transpose(const __m128* rows, __m128 last) {
    const __m128 r0 = rows[0];
    const __m128 r1 = rows[1];
    const __m128 r2 = rows[2];
    const __m128 low01 = _mm_shuffle_ps(r0, r1, 0x44);
    const __m128 low23 = _mm_shuffle_ps(r2, last, 0x44);
    const __m128 high23 = _mm_shuffle_ps(r2, last, 0xEE);
    Transposed out;
    out.x = _mm_shuffle_ps(low01, low23, 0x88);
    out.y = _mm_shuffle_ps(low01, low23, 0xDD);
    out.z = _mm_shuffle_ps(_mm_shuffle_ps(r0, r1, 0xEE), high23, 0x88);
    return out;
}
}

extern "C" void sub_14115bc40(Struct_14115bc40_bundle* bundle /* src: GUESS (medium) */,
                              __m128* boundsA /* src: GUESS (medium) (mins per axis) */,
                              __m128* boundsB /* src: GUESS (medium) (maxes per axis) */) {
    boundsA[0] = bundle->firstBoxMin;
    boundsB[0] = bundle->firstBoxMax;
    boundsA[1] = bundle->secondBoxMin;
    boundsB[1] = bundle->secondBoxMax;
    boundsA[2] = bundle->thirdBoxMin;
    boundsB[2] = bundle->thirdBoxMax;

    const __m128 lastMin = bundle->lastMin;
    const __m128 lastMax = bundle->lastMax;

    const Transposed mins = Transpose(boundsA, lastMin);
    boundsA[1] = mins.y;
    boundsA[0] = mins.x;
    boundsA[2] = mins.z;

    const Transposed maxs = Transpose(boundsB, lastMax);
    boundsB[0] = maxs.x;
    boundsB[1] = maxs.y;
    boundsB[2] = maxs.z;
}
