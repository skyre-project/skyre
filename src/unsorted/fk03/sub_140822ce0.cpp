// name: ZeroFillElementRange  // src: GUESS (confidence: medium) (zeroes count 12-byte elements at base+12*index, returns the end pointer; class unclear)
// Zero-initializes a contiguous range of 12-byte elements in an array buffer.
// Stride 12 (retail `add rax, 0xc`): the first draft's struct {uint64_t; uint16_t; uint8_t; uint8_t;} is padded to
// 16 bytes by MSVC and overran the buffer (same bug as sub_14124ac80; found by our tools).
#include <stdint.h>

namespace {
// Struct_140822ce0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822ce0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140822ce0_unk00_el) == 0xC, "Struct_140822ce0_unk00_el layout");
}

namespace {
// Struct_140822ce0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822ce0_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x1];
};
static_assert(sizeof(Struct_140822ce0_p) == 0xC, "Struct_140822ce0_p layout");
}

namespace {
// Struct_140822ce0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140822ce0_base {
    Struct_140822ce0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140822ce0_base) == 0x8, "Struct_140822ce0_base layout");
}

extern "C" char* sub_140822ce0(Struct_140822ce0_base* base, uint32_t index, uint32_t count) {
    Struct_140822ce0_p* p = (Struct_140822ce0_p*)(base->entries)[index].unk00;
    if (count) {
        size_t n = count;
        do {
            *(uint64_t*)p = 0;
            p->unk08 = 0;
            p->unk0A = 0;
            ++p;
            --n;
        } while (n);
    }
    return (char*)p;
}
