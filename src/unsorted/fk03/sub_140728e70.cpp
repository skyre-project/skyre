// name: LookupIndexedU16Table  // src: GUESS (confidence: low) (reads pointer at this+8, returns uint16 at index-scaled offset 0x30A, else 0xFFFF sentinel)
// sub_140728e70: indexed uint16 lookup at *(this+8) + 0x30A, or 0xFFFF if null
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" uint16_t sub_140728e70(const AIProcess* a1, uint32_t a2) {
    const char* p = (const char* const)a1->middleHigh;
    if (p)
        return *reinterpret_cast<const uint16_t*>(p + 2ULL * a2 + 0x30A);
    return 0xFFFF;
}
