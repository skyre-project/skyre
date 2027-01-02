// name: hkpWorld::addWorldPostCollideListener  // src: HAVOK_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addWorldPostCollideListener(hkpWorldPostCollideListener *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b595c0: append a pointer to the array at this+0x268 (grow via sub_140aa3780 when full); returns the data pointer.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
struct Arr {
    long long* data;
    int count;
    unsigned cap;
};
}

extern "C" long long sub_140b595c0(hkpWorld* self, long long worldListener) {
    Arr* array = (Arr*)&self->contactImpulseLimitBreachedListeners;
    if (array->count == (int)(array->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)array, 8);
    long long* d = array->data;
    long long result = (long long)d;
    d[(int)(array->count++)] = worldListener;
    return result;
}
