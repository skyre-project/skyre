// name: hkResourceContainer::findAllContainersRecursively  // src: FO4_PDB (hkResourceContainer::findAllContainersRecursively, obj order: same position between paired neighbours, sim 0.88)
// sub_140b32930: push node into growable pointer array, then walk children via vfunc +0x68 recursively.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkResourceContainer.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData {
    void** data;
    int size;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void* sub_140b32930(hkResourceContainer* self, ArrData* resourcesOut);

extern "C" void* sub_140b32930(hkResourceContainer* self /* src: FO4_PDB */, ArrData* resourcesOut /* name src: FO4_PDB */) {
    if (resourcesOut->size == (int)(resourcesOut->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, resourcesOut, 8);
    resourcesOut->data[resourcesOut->size++] = self;
    hkResourceContainer* result = self->findContainerByName(0, 0);
    for (void* i = result; result; i = result) {
        sub_140b32930((hkResourceContainer*)i, resourcesOut);
        result = self->findContainerByName(0, (hkResourceContainer*)i);
    }
    return result;
}
