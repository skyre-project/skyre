// SlotBitmaskSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SlotBitmaskSet.h
#include "types/SlotBitmaskSet.h"
#include <stdint.h>
namespace {
struct Sub1403eafe0Obj {
    uint64_t slots[4][4];
    uint32_t counts[4];
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    uint64_t fb0;
    uint64_t fb8;
    uint64_t fc0;

    __forceinline Sub1403eafe0Obj()
        : f90(0), f98(0), fa0(0), fa8(0), fb0(0), fb8(0), fc0(0) {
        for (int i = 0; i < 4; ++i) {  // src: GUESS (high)
            counts[i] = 0;
            slots[i][0] = ~0ULL;
            slots[i][1] = ~0ULL;
            slots[i][2] = ~0ULL;
            slots[i][3] = ~0ULL;
        }
    }
};
}

// sub_1403eafe0  name: TESRace::FaceRelatedData::FaceRelatedData  // src: FO4_PDB (TESRace::FaceRelatedData::FaceRelatedData, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
// sub_1403eafe0: constructor initializing a 0xC8-byte structure
void* SlotBitmaskSet::Construct_1403eafe0() {
    SKD_FN(1403eafe0);
    Sub1403eafe0Obj* obj /* src: GUESS (medium) */ = (Sub1403eafe0Obj*)this;
    // Initializes the object in place; mirrors the inline constructor above.
    obj->f90 = 0;
    obj->f98 = 0;
    obj->fa0 = 0;
    obj->fa8 = 0;
    obj->fb0 = 0;
    obj->fb8 = 0;
    obj->fc0 = 0;
    for (int i = 0; i < 4; ++i) {  // src: GUESS (high)
        obj->counts[i] = 0;
        obj->slots[i][0] = ~0ULL;
        obj->slots[i][1] = ~0ULL;
        obj->slots[i][2] = ~0ULL;
        obj->slots[i][3] = ~0ULL;
    }
    return obj;  // src: GUESS (low)
}
