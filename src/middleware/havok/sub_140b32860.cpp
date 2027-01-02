// name: hkResourceContainer::findAllResourceRecursively  // src: HAVOK_SDK (similar code, object vote 0.902, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkResourceContainer::findAllResourceRecursively(hkArray<hkResourceHandle *,hkContainerHeapAllocator> &))
// sub_140b32860: recursive child walk over vtable +0x68 / +0x40 enumerators, appending results into a2 array.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkResourceContainer.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* sub_140b32860(hkResourceContainer* self, ArrData* resourcesOut);

extern "C" void* sub_140b32860(hkResourceContainer* self /* src: GUESS (medium) */, ArrData* resourcesOut /* name src: FO4_PDB */) {
    void* i = ((void* (*)(void*, unsigned, void*))(*(hkResourceContainer_vtbl**)self)->findContainerByName)(self, 0, 0);
    while (i) {
        sub_140b32860((hkResourceContainer*)i, resourcesOut);
        i = ((void* (*)(void*, unsigned, void*))(*(hkResourceContainer_vtbl**)self)->findContainerByName)(self, 0, i);
    }
    void* result = ((void* (*)(void*, unsigned, void*, void*))(*(hkResourceContainer_vtbl**)self)->findResourceByName)(self, 0, 0, 0);
    void* j = result;
    while (result) {
        if (resourcesOut->size == (int)(resourcesOut->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, resourcesOut, 8);
        resourcesOut->data[resourcesOut->size++] = j;
        result = ((void* (*)(void*, unsigned, void*, void*))(*(hkResourceContainer_vtbl**)self)->findResourceByName)(self, 0, 0, j);
        j = result;
    }
    return result;
}
