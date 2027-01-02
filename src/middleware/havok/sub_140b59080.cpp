// name: hkpWorld::addWorldPostCollideListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x228)
// sub_140b59080: append pointer to array at self+0x228, growing if full; returns data pointer.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b59080(hkpWorld* self, void* val) {
    ArrData* listenerArr = (ArrData*)&self->worldPostCollideListeners.data;
    if (listenerArr->size == (int)(listenerArr->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, listenerArr, 8);
    void** r = listenerArr->data;
    r[(long long)listenerArr->size] = val;
    listenerArr->size++;
    return r;
}
