// name: Actor::GetEntryValueByKey  // src: GUESS (confidence: low) (reads self+0x2F0 container, looks up key via callee, returns 64-bit field at entry+0x60, else 0)
// sub_1403e80f0: returns *(u64*)(sub_14031e710(*(void**)(a1+0x2F0), a2) + 0x60), or 0 if either pointer is null
#include "types/Struct_140261400.h"
#include "types/TESRace.h"
#include "types/BGSImpactDataSet.h"

extern "C" unsigned long long sub_1403e80f0(TESRace* self /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */) {
    BGSImpactDataSet* container = (BGSImpactDataSet*)self->impactDataSet;  // src: GUESS (low)
    if (container) {
        Struct_140261400* entry = (Struct_140261400*)container->GetImpactData(key);  // src: GUESS (low)
        if (entry)
            return (unsigned long long)entry->decalTextureSet;
    }
    return 0;
}
