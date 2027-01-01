// name: `anonymous namespace'::PhysicsWorldHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPSysHavokUpdateModifier::ICollisionObjectHandler; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/NiRefObject.h"
#include "types/_A0xfb1f2ecb__PhysicsWorldHandler.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_1404b86f0: ref-counted member release, sets vptr to ICollisionObjectHandler, conditional delete (size 0x18)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418d89f0[];

extern "C" _A0xfb1f2ecb__PhysicsWorldHandler* sub_1404b86f0(_A0xfb1f2ecb__PhysicsWorldHandler* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    // held ref at +8; drop it and free the target when the count hits zero
    NiRefObject* held = (NiRefObject*)self->world;  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        held->DeleteThis();
    *(void**)self = BSPSysHavokUpdateModifier_ICollisionObjectHandler_vftable;
    // bit 0 requests freeing the object itself (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
