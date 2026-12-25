// name: SwapPackageDataEndianness  // src: GUESS (confidence: low) (five big-endian byte-swaps of fixed struct offsets, called only from TESPackage::Load)
// Endianness byte-swap of 16-bit fields at +0x6, +0x8, +0xA and 32-bit fields at +0xC, +0x10
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1404a16a0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a16a0_b {
    unsigned char _pad_0[0x6];
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404a16a0_b) == 0x18, "Struct_1404a16a0_b layout");
}

extern "C" void sub_1404a16a0(Struct_1404a16a0_b* p) {
    Struct_1404a16a0_b* b = p;
    b->unk06 = _byteswap_ushort(b->unk06);
    b->unk08 = _byteswap_ushort(b->unk08);
    b->unk0A = _byteswap_ushort(b->unk0A);
    b->unk0C = _byteswap_ulong(b->unk0C);
    b->unk10 = _byteswap_ulong(b->unk10);
}
