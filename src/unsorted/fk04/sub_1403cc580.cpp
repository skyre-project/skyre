// name: SwapEndianStruct26  // src: GUESS (confidence: low) (byteswaps one dword at offset 0 and eleven words after it, in place; no class context)
// sub_1403cc580: in-place endian swap of a 26-byte struct (1 dword + 11 words)
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1403cc580_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cc580_b {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
};
static_assert(sizeof(Struct_1403cc580_b) == 0x1A, "Struct_1403cc580_b layout");
}

extern "C" void sub_1403cc580(Struct_1403cc580_b* b) {
    *(unsigned long*)b = _byteswap_ulong(*(unsigned long*)b);
    b->unk04 = _byteswap_ushort(b->unk04);
    b->unk06 = _byteswap_ushort(b->unk06);
    b->unk08 = _byteswap_ushort(b->unk08);
    b->unk0A = _byteswap_ushort(b->unk0A);
    b->unk0C = _byteswap_ushort(b->unk0C);
    b->unk0E = _byteswap_ushort(b->unk0E);
    b->unk10 = _byteswap_ushort(b->unk10);
    b->unk12 = _byteswap_ushort(b->unk12);
    b->unk14 = _byteswap_ushort(b->unk14);
    b->unk16 = _byteswap_ushort(b->unk16);
    b->unk18 = _byteswap_ushort(b->unk18);
}
