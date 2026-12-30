// name: Actor::GetEntryValueByKey  // src: GUESS (confidence: low) (reads self+0x2F0 container, looks up key via callee, returns 64-bit field at entry+0x60, else 0)
// sub_1403e80f0: returns *(u64*)(sub_14031e710(*(void**)(a1+0x2F0), a2) + 0x60), or 0 if either pointer is null
#include "types/Struct_140261400.h"
#include "types/BGSImpactDataSet.h"

namespace {
// Struct_1403e80f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e80f0_self {
    unsigned char _pad_0[0x2F0];
    void* impactDataSet;  // 2F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e80f0_self) == 0x2F8, "Struct_1403e80f0_self layout");
}

extern "C" unsigned long long sub_1403e80f0(Struct_1403e80f0_self* self /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */) {
    BGSImpactDataSet* container = (BGSImpactDataSet*)self->impactDataSet;  // src: GUESS (low)
    if (container) {
        Struct_140261400* entry = (Struct_140261400*)container->GetImpactData(key);  // src: GUESS (low)
        if (entry)
            return (unsigned long long)entry->decalTextureSet;
    }
    return 0;
}
