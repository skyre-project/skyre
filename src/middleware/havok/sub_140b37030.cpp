// name: hkpBoxShape::setHalfExtents  // src: GUESS (confidence: medium) (stores the half extents with the smallest of them as fourth value; _shrinkShape and the cast code use it)
// sub_140b37030: store vector at +0x30 and its min(x,y,z) (minss order as retail) into lane 3 at +0x3c.
#include <intrin.h>

namespace {
// Struct_140b37030_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b37030_a1 {
    unsigned char _pad_0[0x30];
    unsigned char halfExtents[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b37030_a1) == 0x38, "Struct_140b37030_a1 layout");
}

extern "C" void sub_140b37030(Struct_140b37030_a1* self, const __m128* halfExtents /* src: GUESS (medium) */) {
    *(__m128*)self->halfExtents = *halfExtents;
    __m128 m = _mm_min_ss(_mm_min_ss(_mm_load_ss((float*)self + 13), _mm_load_ss((float*)&self->halfExtents)), _mm_load_ss((float*)self + 14));
    _mm_store_ss((float*)self + 15, m);
}
