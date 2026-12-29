// name: hkMemoryResourceContainer::~hkMemoryResourceContainer  // src: HAVOK_SDK (between matched neighbours of the same object 0.696, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryResourceContainer::~hkMemoryResourceContainer(void))
// sub_140b33280: hkMemoryResourceContainer dtor (releases two ref arrays, frees buffers, base dtor)
#include "types/hkMemoryResourceContainer.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419e66c8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj, void* a2 = 0, unsigned int a3 = 0);  // 140aa77d0

extern "C" void** sub_140b33280(hkMemoryResourceContainer* self) {
    *(void**)self = hkMemoryResourceContainer_vftable;
    void** arr = (void**)self->children.data;
    int n = self->children.size - 1;
    for (long long i = n; i >= 0; arr[i--] = 0) {
        void* p = arr[i];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
    }
    int cap = self->children.capacityAndFlags;
    self->children.size = 0;
    if (cap >= 0) {
        unsigned int sz = ((unsigned int)cap & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->children.data, sz);
    }
    self->children.data = 0;
    self->children.capacityAndFlags = 0x80000000u;

    void** arr2 = (void**)self->resourceHandles.data;
    int n2 = self->resourceHandles.size - 1;
    for (long long j = n2; j >= 0; arr2[j--] = 0) {
        void* q = arr2[j];
        if (q)
            hkReferencedObject_RemoveReference((RefObj*)q);
    }
    int cap2 = self->resourceHandles.capacityAndFlags;
    self->resourceHandles.size = 0;
    if (cap2 >= 0) {
        unsigned int sz2 = ((unsigned int)cap2 & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->resourceHandles.data, sz2);
    }
    self->resourceHandles.data = 0;
    self->resourceHandles.capacityAndFlags = 0x80000000u;

    hkStringPtr_dtor(&self->name);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
