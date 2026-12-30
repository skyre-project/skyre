// name: hkbVariableValueSet::~hkbVariableValueSet_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbVariableValueSet::~hkbVariableValueSet; releases its counted members, frees its arrays and sets the vtable back)
#include "types/hkbVariableValueSet.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

// hkArray members cleanup: ref array (+0x30), 16-byte array (+0x20), 4-byte array (+0x10), then base vtable
extern "C" void sub_140ad1ae0(hkbVariableValueSet* self /* src: GUESS (high) */) {
    void** arr = (void**)self->variantVariableValues.data;
    long long i = self->variantVariableValues.size - 1;
    for (; i >= 0; arr[i--] = nullptr) {
        if (arr[i])
            hkReferencedObject_RemoveReference(arr[i]);
    }
    int cap = self->variantVariableValues.capacityAndFlags;
    self->variantVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->variantVariableValues.data, 8 * (cap & 0x3fffffff));
    self->variantVariableValues.data = nullptr;
    self->variantVariableValues.capacityAndFlags = 0x80000000;

    cap = self->quadVariableValues.capacityAndFlags;
    self->quadVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->quadVariableValues.data, 0x10 * (cap & 0x3fffffff));
    self->quadVariableValues.data = nullptr;
    self->quadVariableValues.capacityAndFlags = 0x80000000;

    cap = self->wordVariableValues.capacityAndFlags;
    self->wordVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->wordVariableValues.data, 4 * (cap & 0x3fffffff));
    self->wordVariableValues.data = nullptr;
    self->wordVariableValues.capacityAndFlags = 0x80000000;
    *(void**)self = vtbl_141820b98;
}
