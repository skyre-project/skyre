// name: GTessellator::findLastStyle  // src: GUESS (confidence: low) (goes back from the largest style to the first one whose flag is set)
// sub_140e91030: scans backwards from index +0x1ac down to +0x1a8 for a non-zero entry in the array at +0x190.
#include "types/Struct_140e8db10.h"
#include <stdint.h>

extern "C" uint32_t sub_140e91030(const Struct_140e8db10* a1) {
    uint32_t idx = (const uint32_t)a1->unk1AC;
    uint32_t minIdx = (const uint32_t)a1->unk1A8;
    if (idx >= minIdx) {
        const uint32_t* arr = (const uint32_t* const)a1->unk190;
        do {
            if (arr[idx] != 0)
                return idx;
            --idx;
        } while (idx >= minIdx);
    }
    return 0;
}
