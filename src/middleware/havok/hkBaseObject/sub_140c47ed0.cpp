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

extern "C" __int64 sub_140c47ed0(hkxNodeSelectionSet* self /* src: GUESS (medium) */, __int64 extraA /* src: GUESS (medium) */, __int64 extraB /* src: GUESS (medium) */, __int64 extraC /* src: GUESS (medium) */) {
    __int64* arr;
    __int64 i;
    int m;
    hkStringPtr_dtor(&self->name, extraA, extraB, extraC);
    arr = (long long*)self->selectedNodes.data;
    for (i = self->selectedNodes.size - 1; i >= 0; arr[i--] = 0) {
        __int64 v = arr[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
    }
    m = self->selectedNodes.capacityAndFlags;
    self->selectedNodes.size = 0;
    if (m >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->selectedNodes.data, 8 * (m & 0x3fffffff));
    self->selectedNodes.data = 0;
    self->selectedNodes.capacityAndFlags = 0x80000000;
    return hkxAttributeHolder_dtor_a1fb0(self);
}
