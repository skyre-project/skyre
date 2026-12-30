// name: TESModelTextureSwap::ResolveAllTextureSets  // src: GUESS (confidence: medium) (loops over a count-prefixed entry array calling ResolveTextureSets on each element)
// sub_1401ec870 (SkyrimSE.exe 1.7.104.0): for each of count(+0x18) entries of array at self+8: f(entry, p2)
#include "types/BGSHeadPart.h"
#include "skd_ints.h"
struct TESModelTextureSwap;

namespace {
// Struct_1401ec870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ec870_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int swapCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401ec870_self) == 0x20, "Struct_1401ec870_self layout");
}
extern "C" void TESModelTextureSwap_InitItem(TESModelTextureSwap*, void*);  // 1401ed110
extern "C" void sub_1401ec870(Struct_1401ec870_self* self, BGSHeadPart* headPart /* src: GUESS (low) */) {
    // count at +0x18, entry array pointer at +8
    if (self->swapCount != 0) {
        char* entries = (char*)self->entries;  // src: GUESS (medium)
        s64 byteOffset = 0;  // src: GUESS (high)
        unsigned long long remaining = self->swapCount;  // src: GUESS (medium)
        do {
            TESModelTextureSwap_InitItem((TESModelTextureSwap*)*(void**)(entries + byteOffset), headPart);
            byteOffset += 8;
            remaining--;
        } while (remaining != 0);
    }
}
