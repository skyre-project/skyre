// name: SwapEndianU32  // src: GUESS (confidence: medium) (byte-swaps the dword at +0x8 in place and returns it; called from TESPackage::Load, so likely endian)
// sub_1404a5650: byte-swap 32-bit field at +0x8 in place
#include <intrin.h>

namespace {
// Struct_1404a5650_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a5650_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404a5650_a1) == 0x10, "Struct_1404a5650_a1 layout");
}

extern "C" unsigned long sub_1404a5650(Struct_1404a5650_a1* object /* src: GUESS (low) */) {
    unsigned long val = _byteswap_ulong((unsigned long)object->unk08);
    object->unk08 = val;
    return val;
}
