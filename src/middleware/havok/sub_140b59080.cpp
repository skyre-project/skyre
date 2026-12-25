// name: hkpWorld::addWorldPostCollideListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x228)
// sub_140b59080: append pointer to array at self+0x228, growing if full; returns data pointer.
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b59080(hkpWorld* self, void* val) {
    ArrData* v2 = (ArrData*)&self->worldPostCollideListeners.data;
    if (v2->size == (int)(v2->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, v2, 8);
    void** r = v2->data;
    r[(long long)v2->size] = val;
    v2->size++;
    return r;
}
