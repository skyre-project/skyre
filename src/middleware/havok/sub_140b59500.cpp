// name: hkpWorld::addWorldDeletionListener  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addWorldDeletionListener(hkpWorldDeletionListener *))
// sub_140b59500 -- BSTArray<void*>::push_back on the array at +0x1e8 (data +0, size +8, capacity|flags +0xc): grow via
// sub_140aa3780 when full, then store and bump the size.
#include "types/hkpWorldDeletionListener.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b59500_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b59500_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b59500_arr) == 0x10, "Struct_140b59500_arr layout");
}
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b59500(ahkpWorld* self, hkpWorldDeletionListener* v) noexcept {
    Struct_140b59500_arr* arr = (Struct_140b59500_arr*)&self->worldDeletionListeners;
    if (arr->count == (int)(arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 8);
    } else {
        _ReadWriteBarrier();
    }
    ((void**)arr->entries)[arr->count] = v;
    arr->count = arr->count + 1;
}
