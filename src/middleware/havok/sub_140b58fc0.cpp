// name: hkpWorld::addIslandActivationListener  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addIslandActivationListener(hkpIslandActivationListener *))
// sub_140b58fc0 -- BSTArray<void*>::push_back on the array at +0x1f8 (data +0, size +8, capacity|flags +0xc): grow via
// sub_140aa3780 when full, then store and bump the size.
#include "types/hkpIslandActivationListener.h"
#include "types/_nested.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b58fc0(ahkpWorld* self, hkpIslandActivationListener* v) noexcept {
    clib::hkArray* arr = (clib::hkArray*)&self->islandActivationListeners;
    if (arr->size == (int)(arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->data)[arr->size] = v;
    arr->size = arr->size + 1;
}
