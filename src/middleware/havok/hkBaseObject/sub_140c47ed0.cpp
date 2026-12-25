// name: hkxNodeSelectionSet::~hkxNodeSelectionSet_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxNodeSelectionSet::~hkxNodeSelectionSet; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// Releases an owned pointer array (count at +0x28, buffer at +0x20) and tail-calls sub_140ca1fb0.
#include "types/hkxAttributeHolder.h"
#include "types/hkxNodeSelectionSet.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_dtor(void* a1, __int64 a2, __int64 a3, __int64 a4);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder* a1);  // 140ca1fb0

extern "C" __int64 sub_140c47ed0(hkxNodeSelectionSet* a1, __int64 a2, __int64 a3, __int64 a4) {
    __int64* arr;
    __int64 i;
    int m;
    hkStringPtr_dtor(&a1->name, a2, a3, a4);
    arr = (long long*)a1->selectedNodes.data;
    for (i = a1->selectedNodes.size - 1; i >= 0; arr[i--] = 0) {
        __int64 v = arr[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
    }
    m = a1->selectedNodes.capacityAndFlags;
    a1->selectedNodes.size = 0;
    if (m >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->selectedNodes.data, 8 * (m & 0x3fffffff));
    a1->selectedNodes.data = 0;
    a1->selectedNodes.capacityAndFlags = 0x80000000;
    return hkxAttributeHolder_dtor_a1fb0(a1);
}
