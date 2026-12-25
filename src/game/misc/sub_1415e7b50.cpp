// name: CopyVec4ToOffset0C  // src: GUESS (confidence: low) (a 16-byte copy helper; the name is from what the body does, the callers are not identified)
// sub_1415e7b50: copies four 32-bit words from the source block into the destination block, starting at offset 0C.
// The source words are read first, then written in order, all as 4-byte accesses.

namespace {
// Struct_1415e7b50_dst: the destination block; only the 16 bytes at 0C are written; src: SHAPE (unk<offset>)
struct Struct_1415e7b50_dst {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1415e7b50_dst) == 0x1C, "Struct_1415e7b50_dst layout");

// Struct_1415e7b50_src: the four 32-bit words read from the source block; src: SHAPE (unk<offset>)
struct Struct_1415e7b50_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1415e7b50_src) == 0x10, "Struct_1415e7b50_src layout");
}

extern "C" void sub_1415e7b50(Struct_1415e7b50_dst* dst /* src: GUESS (confidence: low) */,
                              const Struct_1415e7b50_src* src /* src: GUESS (confidence: low) */) {
    const unsigned int w0 = src->unk00;
    const unsigned int w1 = src->unk04;
    const unsigned int w2 = src->unk08;
    const unsigned int w3 = src->unk0C;
    dst->unk0C = w0;
    dst->unk10 = w1;
    dst->unk14 = w2;
    dst->unk18 = w3;
}
