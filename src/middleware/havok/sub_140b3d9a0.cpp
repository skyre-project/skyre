// name: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity; frees its arrays and sets the vtable back)
#include "types/hkpConvexVerticesConnectivity.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3d9a0(hkpConvexVerticesConnectivity* a) {
    int perFaceCap;
    int indexCap;
    perFaceCap = a->numVerticesPerFace.capacityAndFlags;
    a->numVerticesPerFace.size = 0;
    if (perFaceCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->numVerticesPerFace.data, (unsigned int)(perFaceCap & 0x3fffffff));
    a->numVerticesPerFace.data = 0;
    a->numVerticesPerFace.capacityAndFlags = 0x80000000;
    indexCap = a->vertexIndices.capacityAndFlags;
    a->vertexIndices.size = 0;
    if (indexCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->vertexIndices.data, (unsigned int)(2 * (indexCap & 0x3fffffff)));
    a->vertexIndices.data = 0;
    a->vertexIndices.capacityAndFlags = 0x80000000;
    *(void**)a = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
