// name: hkbTransitionEffect::getEventMode  // src: LE_MAP (order: between 140b00210 and 140b00310, position, both direct neighbours paired)
// Returns the signed byte at offset +0x49 if non-zero, else the signed byte at +0x4A.
#include "types/hkbTransitionEffect.h"
extern "C" int sub_140b002f0(const hkbTransitionEffect* a1) {
    signed char v1 = (const signed char)a1->eventMode;
    if (!v1)
        return (const signed char)a1->defaultEventMode;
    return v1;
}
