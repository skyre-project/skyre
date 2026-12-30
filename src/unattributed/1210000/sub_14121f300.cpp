// name: FillArrayRangeWithElement  // src: GUESS (confidence: low) (fills count consecutive 0x40-byte slots from idx with copies of one element; unattributed folder, no)
// sub_14121f300 -- heap-array fill: store a copy of the 0x3d-byte element at a4 (15 dwords + 1 byte of the
// 0x40-byte slot) into `count` consecutive slots starting at index idx of the array whose data pointer is at +0.
// (retail unrolls the loop by four; the 3 bytes after the flag byte are left untouched.)
#include "types/Struct_14121fc10.h"

namespace {
// Struct_14121f300_copyElem_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121f300_copyElem_d {
    unsigned char _pad_0[0x3C];
    signed char unk3C;  // 3C
};
static_assert(sizeof(Struct_14121f300_copyElem_d) == 0x3D, "Struct_14121f300_copyElem_d layout");
}

namespace {
inline void copyElem(char* d, const char* s) {
    for (int i = 0; i < 15; ++i) ((unsigned*)d)[i] = ((const unsigned*)s)[i];
    *(char*)&((Struct_14121f300_copyElem_d*)d)->unk3C = (const char)((Struct_14121f300_copyElem_d*)s)->unk3C;
}
}
extern "C" void sub_14121f300(Struct_14121fc10* self /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, const char* elem /* src: GUESS (medium) */) {
    char* dst = (char*)(((unsigned long long)idx << 6) + (unsigned long long)self->entries);  // src: GUESS (medium)
    unsigned filled = 0;  // src: GUESS (medium)
    if (count >= 4) {
        unsigned blockCount = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
        filled = blockCount * 4;
        do {
            copyElem(dst, elem);
            copyElem(dst + 0x40, elem);
            copyElem(dst + 0x80, elem);
            copyElem(dst + 0xc0, elem);
            dst += 0x100;
        } while (--blockCount);
    }
    if (filled < count) {
        unsigned remaining = count - filled;  // src: GUESS (medium)
        do {
            copyElem(dst, elem);
            dst += 0x40;
        } while (--remaining);
    }
}
