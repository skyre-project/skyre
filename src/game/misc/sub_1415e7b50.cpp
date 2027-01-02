// name: UI_element::SetRect  // src: GUESS (confidence: high) (copies four floats into left, top, right and bottom)
// sub_1415e7b50: copies four 32-bit words from the source block into the destination block, starting at offset 0C.
// The source words are read first, then written in order, all as 4-byte accesses.
#include "types/UI_image3.h"

namespace {
// field names: those of UI_element at the same offsets

// Struct_1415e7b50_src: the four 32-bit words read from the source block; src: SHAPE (unk<offset>)
struct Struct_1415e7b50_src {
    unsigned int packedX;                 // 00  src: GUESS (low)
    unsigned int packedY;                 // 04  src: GUESS (low)
    unsigned int packedZ;                 // 08  src: GUESS (low)
    unsigned int packedW;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e7b50_src) == 0x10, "Struct_1415e7b50_src layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415e7b50(UI_image3* dst /* src: GUESS (confidence: low) */,
                              const Struct_1415e7b50_src* src /* src: GUESS (confidence: low) */) {
    const unsigned int packedX = src->packedX;
    const unsigned int packedY = src->packedY;
    const unsigned int packedZ = src->packedZ;
    const unsigned int packedW = src->packedW;
    (*(unsigned int*)&dst->left) = packedX;
    (*(unsigned int*)&dst->top) = packedY;
    (*(unsigned int*)&dst->right) = packedZ;
    (*(unsigned int*)&dst->bottom) = packedW;
}
