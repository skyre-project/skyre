// name: SwapEndianFields  // src: GUESS (confidence: low) (byte-swaps 2- and 4-byte fields at fixed offsets in a 0x34-byte struct, in place)
// sub_140257220: in-place endianness byte-swap for fields of a 0x34-byte struct
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140257220_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140257220_p {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned short unk2C;               // 2C
    unsigned char _pad_2E[0x2];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140257220_p) == 0x38, "Struct_140257220_p layout");
}

extern "C" void sub_140257220(Struct_140257220_p* p) {
    p->unk00 = _byteswap_ulong((unsigned long)p->unk00);
    p->unk04 = _byteswap_ushort(p->unk04);
    p->unk08 = _byteswap_ulong((unsigned long)p->unk08);
    p->unk10 = _byteswap_ushort(p->unk10);
    p->unk12 = _byteswap_ushort(p->unk12);
    p->unk14 = _byteswap_ulong((unsigned long)p->unk14);
    p->unk18 = _byteswap_ulong((unsigned long)p->unk18);
    p->unk1C = _byteswap_ulong((unsigned long)p->unk1C);
    p->unk20 = _byteswap_ulong((unsigned long)p->unk20);
    p->unk24 = _byteswap_ulong((unsigned long)p->unk24);
    p->unk30 = _byteswap_ulong((unsigned long)p->unk30);
    p->unk28 = _byteswap_ushort(p->unk28);
    p->unk2A = _byteswap_ushort(p->unk2A);
    p->unk2C = _byteswap_ushort(p->unk2C);
}
