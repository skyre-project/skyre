// name: hkpWorld::addWorldPostIntegrateListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x218)
// sub_140b59200: append pointer to array at self+0x218 (grow via sub_140aa3780 when full); returns data ptr
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b59200_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b59200_b {
    void* listeners;                        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b59200_b) == 0x10, "Struct_140b59200_b layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b59200(hkpWorld* p, void* v) {
    Struct_140b59200_b* b = (Struct_140b59200_b*)&p->worldPostIntegrateListeners.data;
    if (b->index == (b->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)b, 8);
    int idx = b->index;
    void** data = (void**)b->listeners;
    data[idx] = v;
    ++b->index;
    return data;
}
