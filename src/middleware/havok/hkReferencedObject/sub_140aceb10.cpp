// name: hkbBehaviorGraph::relinquishUniqueIdForTransitionEffect  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; puts the id of a dynamic node back into the pool)
// sub_140aceb10: if a2 >= 0 and a2 >= this->word[0x128], append a2 to the 16-bit array at +0x50 (grow via sub_140aa3780 when full).
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData {
    short* data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void sub_140aceb10(hkbBehaviorGraph* self, short nodeId /* src: GUESS (high) */) {
    if (nodeId >= 0 && nodeId >= self->numStaticNodes) {
        ArrData* d = (ArrData*)&self->uniqueIDPool;
        if (self->uniqueIDPool.size == (self->uniqueIDPool.capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 2);
        d->data[d->count++] = nodeId;
    }
}
