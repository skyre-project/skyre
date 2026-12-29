// name: Actor::FindClosestPerch  // src: FO4_PDB (Actor::FindClosestPerch, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.941), agrees with candidate rank 1)
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
extern "C" void* sub_1403105a0(TESWorldSpace* self, unsigned int* vec);

// sub_14067f1a0: forwards a1 through sub_1402f3e00; if non-null, tail-calls sub_1403105a0(result, a2).
extern "C" TESObjectREFR* /* src: FO4_PDB */ sub_14067f1a0(TESObjectREFR* self /* src: GUESS (low) */, unsigned int* arLocation /* name src: FO4_PDB */) {
    TESWorldSpace* worldSpace = self->GetWorldSpace();  // src: GUESS (medium)
    if (worldSpace)
        return (TESObjectREFR*)sub_1403105a0(worldSpace, arLocation);  // src: GUESS (low)
    return (TESObjectREFR*)worldSpace;  // src: GUESS (low)
}
