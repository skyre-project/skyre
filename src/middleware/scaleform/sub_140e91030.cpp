// name: GTessellator::findLastStyle  // src: GUESS (confidence: low) (goes back from the largest style to the first one whose flag is set)
// sub_140e91030: scans backwards from index +0x1ac down to +0x1a8 for a non-zero entry in the array at +0x190.
#include "types/Struct_140e8db10.h"
#include <stdint.h>

extern "C" uint32_t sub_140e91030(const Struct_140e8db10* tessellator /* src: GUESS (medium) */) {
    uint32_t idx = (const uint32_t)tessellator->highestStyle;
    uint32_t minIdx = (const uint32_t)tessellator->lowestStyle;
    if (idx >= minIdx) {
        const uint32_t* arr = (const uint32_t* const)tessellator->unk190;
        do {
            if (arr[idx] != 0)
                return idx;
            --idx;
        } while (idx >= minIdx);
    }
    return 0;
}
