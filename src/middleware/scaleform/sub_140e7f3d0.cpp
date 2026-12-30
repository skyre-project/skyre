// name: GFxFontCompactor::WriteKerningPair  // src: GUESS (confidence: low) (writes two codes and a distance into the paged data)
// sub_140e7f3d0: writes four 16-bit values (a2..a4 + a4 bytes) into paged byte buffer at this+0xd8 (4 bytes each pair).
#include <windows.h>

namespace {
// Struct_put_byte_paged_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_put_byte_paged_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_put_byte_paged_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_put_byte_paged_x10 {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}

namespace {
// Struct_140e7f3d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7f3d0_a1 {
    unsigned char _pad_0[0xD8];
    unsigned int kerningPairOffset;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140e7f3d0_a1) == 0xE0, "Struct_140e7f3d0_a1 layout");
}

static __forceinline void put_byte_paged(char* self, unsigned idx, unsigned char v) {
    char** table = ((Struct_put_byte_paged_x10*)(((Struct_put_byte_paged_self*)self)->unk10))->unk18;
    char* page = table[idx >> 12];
    page[idx & 0xfff] = v;
}

extern "C" void sub_140e7f3d0(Struct_140e7f3d0_a1* self /* src: GUESS (medium) */, int firstChar /* src: GUESS (medium) */, int secondChar /* src: GUESS (medium) */, int adjustment /* src: GUESS (medium) */) {
    unsigned b = self->kerningPairOffset + 4;
    put_byte_paged((char*)self, b, firstChar);
    put_byte_paged((char*)self, b + 1, firstChar >> 8);
    unsigned c = self->kerningPairOffset + 6;
    put_byte_paged((char*)self, c, secondChar);
    put_byte_paged((char*)self, c + 1, secondChar >> 8);
    unsigned d = self->kerningPairOffset + 8;
    put_byte_paged((char*)self, d, adjustment);
    put_byte_paged((char*)self, d + 1, adjustment >> 8);
}
