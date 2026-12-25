// name: hkDefaultError::~hkDefaultError_Base  // src: GUESS (confidence: high) (puts the vtable back, destroys the disabled-id map and frees the section id array)
// Resets hkBaseObject-style buffer: frees the array via allocator vfunc if count>=0, re-inits member at +0x10, sets vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkDefaultError.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Alloc140aa66b0;

extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ab82b0(hkDefaultError* self) {
    int capacityAndFlags = self->sectionIds.capacityAndFlags;
    self->sectionIds.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->sectionIds.data, (((unsigned int)capacityAndFlags) & 0x3fffffffu) << 2);
    }
    self->sectionIds.data = 0;
    self->sectionIds.capacityAndFlags = 0x80000000u;
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->disabledAssertIds, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->disabledAssertIds);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
