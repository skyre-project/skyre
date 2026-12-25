// name: hkbVariableValueSet::~hkbVariableValueSet_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbVariableValueSet::~hkbVariableValueSet; releases its counted members, frees its arrays and sets the vtable back)
#include "types/hkbVariableValueSet.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

// hkArray members cleanup: ref array (+0x30), 16-byte array (+0x20), 4-byte array (+0x10), then base vtable
extern "C" void sub_140ad1ae0(hkbVariableValueSet* a1) {
    void** arr = (void**)a1->variantVariableValues.data;
    long long i = a1->variantVariableValues.size - 1;
    for (; i >= 0; arr[i--] = nullptr) {
        if (arr[i])
            hkReferencedObject_RemoveReference(arr[i]);
    }
    int cap = a1->variantVariableValues.capacityAndFlags;
    a1->variantVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->variantVariableValues.data, 8 * (cap & 0x3fffffff));
    a1->variantVariableValues.data = nullptr;
    a1->variantVariableValues.capacityAndFlags = 0x80000000;

    cap = a1->quadVariableValues.capacityAndFlags;
    a1->quadVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->quadVariableValues.data, 0x10 * (cap & 0x3fffffff));
    a1->quadVariableValues.data = nullptr;
    a1->quadVariableValues.capacityAndFlags = 0x80000000;

    cap = a1->wordVariableValues.capacityAndFlags;
    a1->wordVariableValues.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->wordVariableValues.data, 4 * (cap & 0x3fffffff));
    a1->wordVariableValues.data = nullptr;
    a1->wordVariableValues.capacityAndFlags = 0x80000000;
    *(void**)a1 = vtbl_141820b98;
}
