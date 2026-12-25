// name: hkbBlenderGeneratorInternalState::~hkbBlenderGeneratorInternalState_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbBlenderGeneratorInternalState::~hkbBlenderGeneratorInternalState; frees its arrays and sets the vtable back)
// sub_140ae0530: hkBaseObject-style array reset (free both buffers via allocator vtbl+0x20, reset fields, set vptr, return it)
#include "types/hkMemoryAllocator.h"
#include "types/hkbBlenderGeneratorInternalState.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

extern "C" void** sub_140ae0530(hkbBlenderGeneratorInternalState* self) {
    int capacityAndFlags = self->sortedChildren.capacityAndFlags;
    self->sortedChildren.size = 0;
    if (capacityAndFlags >= 0) {
        char* o = hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)o)->bufFree(self->sortedChildren.data, 2 * (capacityAndFlags & 0x3fffffff));
    }
    self->sortedChildren.data = 0;
    self->sortedChildren.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->childrenInternalStates.capacityAndFlags;
    self->childrenInternalStates.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        char* o = hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)o)->bufFree(self->childrenInternalStates.data, 2 * (reloadedCapacityAndFlags & 0x3fffffff));
    }
    self->childrenInternalStates.data = 0;
    self->childrenInternalStates.capacityAndFlags = 0x80000000;
    *(void**)self = vtbl_141820b98;
    return (void**)vtbl_141820b98;
}
