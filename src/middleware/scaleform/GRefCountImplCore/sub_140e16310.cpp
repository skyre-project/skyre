// name: GFxSystemFontResourceKeyInterface::GetHashCode  // src: GUESS (confidence: medium) (joins the hash of the font name with flags and provider)
// sub_140e16310: hash-combine of record fields at +0x10/+0x18/+0x20 via sub_140cfe240(ptr+0xc, len, 0x1505)
#include "types/GString__DataDesc.h"

namespace {
// Struct_140e16310_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e16310_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e16310_a2) == 0x28, "Struct_140e16310_a2 layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(void* data, unsigned long long len, unsigned int seed);  // 140cfe240

extern "C" unsigned long long sub_140e16310(void* a1, Struct_140e16310_a2* keyEntry /* src: GUESS (medium) */) {
    GString__DataDesc* p = (GString__DataDesc*)(keyEntry->unk18 & ~3ULL);
    unsigned long long h = GString_BernsteinHashFunctionCIS(&p->Data[0],
                                                            p->Size & 0x7FFFFFFFFFFFFFFFULL,
                                                            0x1505u);
    return h ^ keyEntry->unk10 ^ (keyEntry->unk10 >> 7) ^ (unsigned long long)keyEntry->unk20;
}
