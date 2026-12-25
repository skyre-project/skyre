// name: hkbCompiledExpressionSet::~hkbCompiledExpressionSet_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbCompiledExpressionSet::~hkbCompiledExpressionSet; frees its arrays and sets the vtable back)
// Reset a hkArray-style pair of buffers via the global allocator vtable and install hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkbCompiledExpressionSet.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ae0a60(hkbCompiledExpressionSet* self) {
    int capacityAndFlags = self->expressionToRpnIndex.capacityAndFlags;
    self->expressionToRpnIndex.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->expressionToRpnIndex.data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 2));
    }
    self->expressionToRpnIndex.data = 0;
    self->expressionToRpnIndex.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->rpn.capacityAndFlags;
    self->rpn.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->rpn.data, (unsigned int)((reloadedCapacityAndFlags & 0x3fffffff) << 3));
    }
    self->rpn.data = 0;
    self->rpn.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
