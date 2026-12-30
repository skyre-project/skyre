// name: UI_element::SetRect  // src: GUESS (confidence: high) (copies four floats into left, top, right and bottom)
// sub_1415e7b50: copies four 32-bit words from the source block into the destination block, starting at offset 0C.
// The source words are read first, then written in order, all as 4-byte accesses.

namespace {
// Struct_1415e7b50_dst: the destination block; only the 16 bytes at 0C are written; src: SHAPE (unk<offset>)
// field names: those of UI_element at the same offsets
struct Struct_1415e7b50_dst {
    unsigned char _pad_0[0xC];
    unsigned int left;                 // 0C
    unsigned int top;                 // 10
    unsigned int right;                 // 14
    unsigned int bottom;                 // 18
};
static_assert(sizeof(Struct_1415e7b50_dst) == 0x1C, "Struct_1415e7b50_dst layout");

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
extern "C" void sub_1415e7b50(Struct_1415e7b50_dst* dst /* src: GUESS (confidence: low) */,
                              const Struct_1415e7b50_src* src /* src: GUESS (confidence: low) */) {
    const unsigned int packedX = src->packedX;
    const unsigned int packedY = src->packedY;
    const unsigned int packedZ = src->packedZ;
    const unsigned int packedW = src->packedW;
    dst->left = packedX;
    dst->top = packedY;
    dst->right = packedZ;
    dst->bottom = packedW;
}
