// name: InitVectorTriple  // src: GUESS (confidence: low) (stores masked a xyz at +0, b at +0x10, c at +0x20; no class context)
// sub_140fcb840: init {xyz of a (w cleared), b, c} -- +0x10 = *b, +0x20 = *c, +0 = *a & {~0,~0,~0,0}.
#include <emmintrin.h>

namespace {
// Struct_140fcb840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb840_self {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140fcb840_self) == 0x24, "Struct_140fcb840_self layout");
}

extern "C" char* sub_140fcb840(Struct_140fcb840_self* self, const __m128* a /* src: GUESS (low) */, const __m128* b /* src: GUESS (low) */, const __m128* c /* src: GUESS (low) */) {
    _mm_storeu_ps(&self->unk10, _mm_loadu_ps((const float*)b));
    _mm_storeu_ps(&self->unk20, _mm_loadu_ps((const float*)c));
    // retail mask 0x141a69720 = {ffffffff, ffffffff, ffffffff, 0}
    const __m128 mask = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));  // src: GUESS (medium)
    _mm_storeu_ps((float*)self, _mm_and_ps(_mm_loadu_ps((const float*)a), mask));
    return (char*)self;
}
