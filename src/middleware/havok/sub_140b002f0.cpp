// name: hkbTransitionEffect::getEventMode  // src: LE_MAP (order: between 140b00210 and 140b00310, position, both direct neighbours paired)
// locals: src: GUESS (confidence: high) (named from their use)
// Returns the signed byte at offset +0x49 if non-zero, else the signed byte at +0x4A.
#include "types/hkbTransitionEffect.h"
extern "C" int sub_140b002f0(const hkbTransitionEffect* effect /* src: GUESS (high) */) {
    signed char eventVal = (const signed char)effect->eventMode;
    if (!eventVal)
        return (const signed char)effect->defaultEventMode;
    return eventVal;
}
