// name: hkaAnimationControl::~hkaAnimationControl  // src: LE_MAP (??1hkaAnimationControl@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaAnimationControl)
// hkaAnimationControl dtor body: vptr fixup, entry dtor loop, three allocator frees, base vptr.
#include "types/hkaAnimationControl.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a0d578[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

namespace {
typedef void (*FreeFn)(void*, void*, unsigned);
__forceinline void MemFree(void* p, unsigned sz) {
    char* mm = hkContainerHeapAllocator_s_alloc;
    ((FreeFn)(*(void***)mm)[4])(mm, p, sz);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140bfd3f0(hkaAnimationControl* self) {
    int i = 0;
    *(void**)self = hkaAnimationControl_vftable;
    if (self->listeners.size > 0) {
        long long off = 0;
        do {
            char* obj = *(char**)((char*)self->listeners.data + off);
            (*(void (**)(void*, void*))(*(char**)obj))(obj, self);
            ++i;
            off += 8;
        } while (i < self->listeners.size);
    }
    int listenerCap = self->listeners.capacityAndFlags;
    self->listeners.size = 0;
    if (listenerCap >= 0)
        MemFree(self->listeners.data, (listenerCap & 0x3fffffff) * 8);
    self->listeners.data = 0;
    self->listeners.capacityAndFlags = 0x80000000u;
    int floatWeightCap = self->floatTrackWeights.capacityAndFlags;
    self->floatTrackWeights.size = 0;
    if (floatWeightCap >= 0)
        MemFree(self->floatTrackWeights.data, floatWeightCap & 0x3fffffff);
    self->floatTrackWeights.data = 0;
    self->floatTrackWeights.capacityAndFlags = 0x80000000u;
    int transformWeightCap = self->transformTrackWeights.capacityAndFlags;
    self->transformTrackWeights.size = 0;
    if (transformWeightCap >= 0)
        MemFree(self->transformTrackWeights.data, transformWeightCap & 0x3fffffff);
    self->transformTrackWeights.data = 0;
    self->transformTrackWeights.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
