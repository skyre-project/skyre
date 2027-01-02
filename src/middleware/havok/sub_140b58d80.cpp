// name: hkpWorld::addConstraintListener  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addConstraintListener(hkpConstraintListener *))
// sub_140b58d80 -- BSTArray<void*>::push_back on the array at +0x1d8 (data +0, size +8, capacity|flags +0xc): grow via
// sub_140aa3780 when full, then store and bump the size.
#include "types/bhkWorld__bhkConstraintProjector.h"
#include "types/_nested.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b58d80(ahkpWorld* self, bhkWorld__bhkConstraintProjector* v) noexcept {
    clib::hkArray* arr = (clib::hkArray*)&self->constraintListeners;
    if (arr->size == (int)(arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->data)[arr->size] = v;
    arr->size = arr->size + 1;
}
