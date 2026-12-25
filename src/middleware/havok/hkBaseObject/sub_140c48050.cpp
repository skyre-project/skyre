// name: hkxSparselyAnimatedBool::~hkxSparselyAnimatedBool_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxSparselyAnimatedBool::~hkxSparselyAnimatedBool; frees its arrays and sets the vtable back)
// sub_140c48050: hkBaseObject-style teardown; frees two arrays via allocator vslot+0x20, resets fields, sets vftable.
#include "types/hkxSparselyAnimatedBool.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140c48050(hkxSparselyAnimatedBool* self) {
    int capacityAndFlags = self->times.capacityAndFlags;
    self->times.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->times.data, (unsigned)(capacityAndFlags & 0x3fffffff) * 4u);
    self->times.data = 0;
    self->times.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = self->bools.capacityAndFlags;
    self->bools.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bools.data, reloadedCapacityAndFlags & 0x3fffffff);
    self->bools.data = 0;
    self->bools.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
