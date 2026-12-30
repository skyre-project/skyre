// name: CompareByteAtOffset18  // src: GUESS (confidence: low) (three-way comparator on byte at +0x18 of dereferenced pointers; sort-style helper, caller unclear)
// sub_14116bed0: three-way comparator on unsigned byte at (*p + 0x18)
#include <stdint.h>

namespace {
// Struct_14116bed0_lhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116bed0_lhs {
    unsigned char _pad_0[0x18];
    signed char depthPriority;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_14116bed0_rhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116bed0_rhs {
    unsigned char _pad_0[0x18];
    signed char depthPriority;  // 18  src: GUESS (low)
};
}

extern "C" int sub_14116bed0(const void* const* lhs /* src: GUESS (low) */, const void* const* rhs /* src: GUESS (low) */) {
    uint8_t lhsByte = ((Struct_14116bed0_lhs*)(*lhs))->depthPriority;  // src: GUESS (medium)
    uint8_t rhsByte = ((Struct_14116bed0_rhs*)(*rhs))->depthPriority;  // src: GUESS (medium)
    if (lhsByte > rhsByte)
        return 1;
    if (rhsByte > lhsByte)
        return -1;
    return 0;
}
