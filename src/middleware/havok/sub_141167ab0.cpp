// name: MinkowskiSupport  // src: GUESS (confidence: medium) (GJK/EPA support of the difference A - B: callers sub_141166b50/sub_141167ba0 use it to grow the simplex)
// sub_141167ab0: finds the support point of the Minkowski difference of two convex shapes along a direction: shape A along it,
// shape B (in its own frame, given by the stored transform) along the opposite direction, and stores both points and A - B.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141864da0;  // sign mask, flips all four lanes

namespace {
// a convex shape as this function calls it: slot 1 gives the support point for a direction; src: SHAPE (no class identity)
struct Struct_141167ab0_shape {
    void** vtbl;  // 00
};
typedef void (*SupportFn)(Struct_141167ab0_shape* self, const __m128* direction, __m128* out);

// the pair query: transform of shape B into A's frame and both shapes; src: SHAPE (unk<offset>)
struct Struct_141167ab0_query {
    __m128 rotation[3];                 // 00  // src: GUESS (confidence: medium) (3x3 rotation of B, used transposed to bring the direction into B's frame)
    __m128 translation;                 // 30  // src: GUESS (confidence: medium) (added after rotating B's support point)
    unsigned char _pad_40[0x18];
    Struct_141167ab0_shape* shapeA;     // 58  // src: GUESS (confidence: medium)
    Struct_141167ab0_shape* shapeB;     // 60  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_141167ab0_query, translation) == 0x30, "translation");
static_assert(offsetof(Struct_141167ab0_query, shapeA) == 0x58, "shapeA");
static_assert(offsetof(Struct_141167ab0_query, shapeB) == 0x60, "shapeB");
static_assert(sizeof(Struct_141167ab0_query) == 0x70, "Struct_141167ab0_query layout");

// a simplex vertex; src: SHAPE
struct Struct_141167ab0_vertex {
    __m128 difference;                  // 00  // src: GUESS (confidence: high) (supportA minus B's point in world space)
    __m128 supportA;                    // 10  // src: GUESS (confidence: high) (written by shape A's support call)
    __m128 supportB;                    // 20  // src: GUESS (confidence: high) (shape B's support point in B's own frame)
};
static_assert(sizeof(Struct_141167ab0_vertex) == 0x30, "Struct_141167ab0_vertex layout");

__forceinline void Support(Struct_141167ab0_shape* shape, const __m128* direction, __m128* out) {
    ((SupportFn)shape->vtbl[1])(shape, direction, out);
}
}  // namespace

extern "C" void sub_141167ab0(Struct_141167ab0_query* query /* src: GUESS (high) */, const __m128* direction /* src: GUESS (high) */,
                              Struct_141167ab0_vertex* result /* src: GUESS (high) */) {
    // Columns of the transposed rotation (same lane layout as retail's transpose).
    const __m128 r2 = query->rotation[2];
    const __m128 lo = _mm_unpacklo_ps(query->rotation[0], query->rotation[1]);
    const __m128 hi = _mm_unpackhi_ps(query->rotation[0], query->rotation[1]);
    const __m128 colX = _mm_movelh_ps(lo, r2);
    const __m128 colY = _mm_shuffle_ps(_mm_movehl_ps(colX, lo), r2, 0xD4);
    const __m128 colZ = _mm_shuffle_ps(hi, r2, 0xE4);

    // The opposite direction, brought into B's frame.
    const __m128 back = _mm_xor_ps(*direction, kMask_AllS);
    __m128 localDirection = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(colY, _mm_shuffle_ps(back, back, 0x55)), _mm_mul_ps(_mm_shuffle_ps(back, back, 0x00), colX)),
        _mm_mul_ps(_mm_shuffle_ps(back, back, 0xAA), colZ));

    Support(query->shapeA, direction, &result->supportA);

    __m128 localB;
    Support(query->shapeB, &localDirection, &localB);

    // B's point back into world space.
    const __m128 rotated = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(localB, localB, 0x00), query->rotation[0]),
                                      _mm_mul_ps(_mm_shuffle_ps(localB, localB, 0x55), query->rotation[1]));
    const __m128 shifted = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(localB, localB, 0xAA), query->rotation[2]), query->translation);
    const __m128 supportA = result->supportA;
    result->supportB = localB;
    result->difference = _mm_sub_ps(supportA, _mm_add_ps(rotated, shifted));
}
