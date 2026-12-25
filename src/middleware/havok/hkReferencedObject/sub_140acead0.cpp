// name: hkbBehaviorGraph::getUniqueIdForTransitionEffect  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; the last id given back, or the next new one)
// sub_140acead0: pops a uint16 ID from the free list at +0x50/+0x58, or post-increments the uint16 counter at +0x12A.
#include "types/hkbBehaviorGraph.h"
#include <stdint.h>

extern "C" uint16_t sub_140acead0(hkbBehaviorGraph* self) {
    if (self->uniqueIDPool.size == 0) {
        uint16_t result = self->nextUniqueID;
        self->nextUniqueID = result + 1;
        return result;
    }

    int32_t idx = self->uniqueIDPool.size - 1;
    uint16_t result = ((uint16_t*)self->uniqueIDPool.data)[idx];
    --*(uint32_t*)&self->uniqueIDPool.size;
    return result;
}
