// NiAlphaAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAlphaAccumulator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiAlphaAccumulator.cpp.
#include "types/NiBackToFrontAccumulator.h"
#include "types/NiAlphaAccumulator.h"
#include "types/NiObject.h"

// sub_140f0f290  name: NiAlphaAccumulator::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool NiAlphaAccumulator::IsEqual(NiObject* object) {
    SKD_FN(140f0f290);
    return ((NiBackToFrontAccumulator*)this)->NiBackToFrontAccumulator::IsEqual(object) != 0;
}
