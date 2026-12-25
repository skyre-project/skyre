// NiBSplineFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineFloatInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineFloatInterpolator.cpp.
#include "types/NiBSplineFloatInterpolator.h"
extern "C" void NiBSplineInterpolator_CopyMembers(void* base /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */);  // 140f97450

// sub_140f7a420  name: NiBSplineFloatInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineFloatInterpolator::CopyMembers, name bridge: our GUESS name, sim 1.00, call graph consistent)
unsigned int NiBSplineFloatInterpolator::CopyMembers(NiBSplineFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7a420);
    NiBSplineInterpolator_CopyMembers(this, pkDest, kCloning);
    // Copy the float value and its control-point handle as raw dwords.
    pkDest->floatValue = this->floatValue;
    uint32_t handle = this->floatCPHandle;  // this: GUESS (medium)
    pkDest->floatCPHandle = handle;
    return handle;  // this: GUESS (low)
}
