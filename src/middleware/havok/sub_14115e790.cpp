// name: ClearAlignedBlock128  // src: GUESS (confidence: low) (no symbol; a 128-byte block zeroed with aligned SSE stores, called on two bounds blocks in middleware/havok/sub_14115e7c0)
// sub_14115e790: sets the 128 bytes at the pointer to zero, as eight aligned 16-byte stores.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

#include <xmmintrin.h>

namespace {
// Struct_14115e790_block: a 128-byte block of eight 16-byte SSE rows; src: SHAPE (class not known)
struct Struct_14115e790_block {
    __m128 row[8];  // 00..70
};
static_assert(sizeof(Struct_14115e790_block) == 0x80, "Struct_14115e790_block layout");
}

extern "C" void sub_14115e790(Struct_14115e790_block* block /* src: GUESS (high) */) {
    const __m128 zero = _mm_setzero_ps();
    block->row[0] = zero;
    block->row[1] = zero;
    block->row[2] = zero;
    block->row[3] = zero;
    block->row[4] = zero;
    block->row[5] = zero;
    block->row[6] = zero;
    block->row[7] = zero;
}
