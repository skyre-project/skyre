// name: AIProcess::GetVerletCapsuleIndex  // src: GUESS (confidence: medium) (reads one of three stored indices of cape collision capsules body, left calf, right calf)
// sub_140728e70: indexed uint16 lookup at *(this+8) + 0x30A, or 0xFFFF if null
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" uint16_t sub_140728e70(const AIProcess* owner /* src: GUESS (low) */, uint32_t index /* src: GUESS (low) */) {
    const char* p = (const char* const)owner->middleHigh;
    if (p)
        return *reinterpret_cast<const uint16_t*>(p + 2ULL * index + 0x30A);
    return 0xFFFF;
}
