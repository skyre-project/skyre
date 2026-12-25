// name: CopyRectAtOffset0C  // src: GUESS (confidence: medium) (small copy helper: four dwords from one record into another at offset 0x0C; the 16-byte payload looks like a rectangle)
// sub_1415c3260: copies four 32-bit values from the source record into the destination at offset 0x0C, and returns the first value.

#include <cstdint>
#include <cstddef>

namespace {
// Struct_1415c3260_src: the four dwords this function reads; src: SHAPE (class not known)
struct Struct_1415c3260_src {
    unsigned int unk0;                  // 00
    unsigned int unk4;                  // 04
    unsigned int unk8;                  // 08
    unsigned int unkC;                  // 0C
};
static_assert(sizeof(Struct_1415c3260_src) == 0x10, "Struct_1415c3260_src layout");

// Struct_1415c3260_dst: the destination; the four dwords are written at 0C..18; src: SHAPE (class not known)
struct Struct_1415c3260_dst {
    unsigned char _pad_0[0xC];
    unsigned int unkC;                  // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1415c3260_dst) == 0x1C, "Struct_1415c3260_dst layout");
}

extern "C" std::uint64_t sub_1415c3260(Struct_1415c3260_dst* dst /* src: GUESS (high) */,
                                       const Struct_1415c3260_src* src /* src: GUESS (high) */) {
    const unsigned int first = src->unk0;
    dst->unk10 = src->unk4;
    dst->unk14 = src->unk8;
    dst->unk18 = src->unkC;
    dst->unkC = first;
    return first;
}
