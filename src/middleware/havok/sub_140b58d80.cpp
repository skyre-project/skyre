// name: hkpWorld::addConstraintListener  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addConstraintListener(hkpConstraintListener *))
// sub_140b58d80 -- BSTArray<void*>::push_back on the array at +0x1d8 (data +0, size +8, capacity|flags +0xc): grow via
// sub_140aa3780 when full, then store and bump the size.
#include "types/bhkWorld__bhkConstraintProjector.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b58d80_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b58d80_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b58d80_arr) == 0x10, "Struct_140b58d80_arr layout");
}
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b58d80(ahkpWorld* self, bhkWorld__bhkConstraintProjector* v) noexcept {
    Struct_140b58d80_arr* arr = (Struct_140b58d80_arr*)&self->constraintListeners;
    if (arr->count == (int)(arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->entries)[arr->count] = v;
    arr->count = arr->count + 1;
}
