// havok_mopp_primitive.h -- what the compiler of MOPP code gets for each child shape.
// Names src: LE_MAP (hkpMoppCompilerPrimitive) and GUESS (confidence: medium) for the fields
#pragma once
#include "havok_shapes.h"

namespace havok {

struct MoppPrimitive {          // hkpMoppCompilerPrimitive
    unsigned int primitiveId;   // 00  the key of the shape
    unsigned int secondaryId;   // 04
    unsigned int unk08[3];      // 08
};
static_assert(sizeof(MoppPrimitive) == 0x14, "MoppPrimitive layout");

}  // namespace havok
