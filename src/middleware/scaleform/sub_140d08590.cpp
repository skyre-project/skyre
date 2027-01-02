// name: GFxResourceLib::ResourceSlot::WaitForResolve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906, 1 matched callees agree; declared GFxResource * GFxResourceLib::ResourceSlot::WaitForResolve(void))
#include "types/GFxResource.h"
#include "engine_views.h"
#include "types/GFxResourceLib__ResourceSlot.h"
#include <intrin.h>

namespace {
// Struct_140d08590_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08590_a1 {
    unsigned char _pad_0[0x40];
    unsigned char doneEvent[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d08590_a1) == 0x48, "Struct_140d08590_a1 layout");
}

extern "C" unsigned char GEvent_Wait(char* t, int timeout);  // 140d769d0

extern "C" GFxResource* sub_140d08590(GFxResourceLib__ResourceSlot* resourceSlot /* src: GUESS (high) */) {
    GEvent_Wait((char*)((Struct_140d08590_a1*)resourceSlot)->doneEvent, -1);
    if (resourceSlot->pResource)
        _InterlockedExchangeAdd((volatile long*)&((CountedObject*)resourceSlot->pResource)->refCount, 1);
    return (GFxResource*)resourceSlot->pResource;
}
