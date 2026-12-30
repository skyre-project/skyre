// name: hkpWorld::addIslandPostCollideListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x248)
// sub_140b592c0: append qword to array at this+0x248 (grow when count == cap&0x3FFFFFFF); returns data ptr
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780

extern "C" long long sub_140b592c0(hkpWorld* world /* src: GUESS (high) */, long long listener /* src: GUESS (high) */) {
    hkpWorld* self = world;
    if (self->islandPostCollideListeners.size == (self->islandPostCollideListeners.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &self->islandPostCollideListeners.data, 8);
    long long result = *(long long*)self->islandPostCollideListeners.data;
    long long* data = (long long*)self->islandPostCollideListeners.data;
    int idx = self->islandPostCollideListeners.size;
    data[idx] = listener;
    (self->islandPostCollideListeners.size)++;
    return result;
}
