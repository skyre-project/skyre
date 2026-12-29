// NiBSplineCompColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompColorInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineCompColorInterpolator.cpp.
#include "types/NiBSplineColorInterpolator.h"
#include "types/NiBSplineCompColorInterpolator.h"
struct NiBSplineColorInterpolator;
extern "C" unsigned int NiBSplineColorInterpolator_CopyMembers(NiBSplineColorInterpolator* self, NiBSplineColorInterpolator* dst, void* a3);  // 140f77f10

// sub_140f78640  name: NiBSplineCompColorInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineCompColorInterpolator::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// Calls sub_140f77f10(a1,a2,a3), then copies dwords +0x48 and +0x4c from a1 to a2; returns the +0x4c value.
unsigned int NiBSplineCompColorInterpolator::CopyMembers(NiBSplineCompColorInterpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f78640);
    NiBSplineColorInterpolator_CopyMembers(this, dst, kCloning);
    // +0x48/+0x4C are compactOffset/compactRange in the header but are copied as raw dwords
    dst->compactOffset = this->compactOffset;
    unsigned int copied4C = *(unsigned int*)&this->compactRange;  // this: GUESS (medium)
    *(unsigned int*)&dst->compactRange = copied4C;
    return copied4C;  // this: GUESS (low)
}
