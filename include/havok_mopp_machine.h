// havok_mopp_machine.h -- what the virtual machines that run a MOPP (Havok's bytecode for a tree of volumes) share.
// Names src: HAVOK_SDK (hkpMoppCode, hkpMoppVirtualMachine) and GUESS (confidence: medium) for the rest
#pragma once
#include <intrin.h>
#include "types/_hk.h"
#include "types/hkpMoppCode.h"

namespace mopp {

constexpr float kFullScale = 16777216.0f;  // 2^24, the width of a code's space in its own units

// The box or the planes that a machine has worked its way into; the machine keeps one for each level.
struct QueryState {  // hkpMoppVirtualMachine's own  src: SHAPE
    int offsets[3];       // 00
    int shift;            // 0C
    int primitiveOffset;  // 10
    int property;         // 14
};
static_assert(sizeof(QueryState) == 0x18, "mopp query state layout");

}  // namespace mopp
