// name: NiBoolInterpolator::GetKeyCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3a of NiKeyBasedInterpolator; 6 of 6 other sourced functions in this slot have the name)
// sub_140f75c60: returns the 32-bit field at +0x10 of the pointer at [this + 0x20], or 0 if null.
#include "types/NiFloatInterpolator.h"
#include "types/NiFloatData.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiBoolData.h"
#include <stdint.h>
extern "C" unsigned int sub_140f75c60(NiFloatInterpolator* interpolator /* src: GUESS (medium) */) {
    NiFloatData* p = interpolator->floatData;
    if (!p)
        return 0;
    return p->numKeys;
}
