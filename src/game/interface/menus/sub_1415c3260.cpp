// name: CopyRectAtOffset0C  // src: GUESS (confidence: medium) (small copy helper: four dwords from one record into another at offset 0x0C; the 16-byte payload looks like a rectangle)
// sub_1415c3260: copies four 32-bit values from the source record into the destination at offset 0x0C, and returns the first value.

#include <cstdint>
#include <cstddef>

namespace {
// Struct_1415c3260_src: the four dwords this function reads; src: SHAPE (class not known)
struct Struct_1415c3260_src {
    unsigned int unk0;                  // 00
    float unk4;                         // 04
    float unk8;                         // 08
    float unkC;                         // 0C
};
static_assert(sizeof(Struct_1415c3260_src) == 0x10, "Struct_1415c3260_src layout");

// Struct_1415c3260_dst: the destination; the four dwords are written at 0C..18; src: SHAPE (class not known)
struct Struct_1415c3260_dst {
    unsigned char _pad_0[0xC];
    unsigned int unkC;                  // 0C
    float x;                        // 10  src: GUESS (medium)
    float y;                        // 14  src: GUESS (medium)
    float z;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c3260_dst) == 0x1C, "Struct_1415c3260_dst layout");
}

// body: MUDCRAB (skyrim/interface/Likes_15c3260.cpp)
extern "C" void sub_1415c3260(Struct_1415c3260_dst* dst /* src: GUESS (high) */,
                              const Struct_1415c3260_src* src /* src: GUESS (high) */) {
    const float z = src->unkC;
    const float y = src->unk8;
    const float x = src->unk4;
    const unsigned int tag = src->unk0;
    dst->unkC = tag;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}
