// name: hkxMesh::~hkxMesh  // src: LE_MAP (??1hkxMesh@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkxMesh)
#include "types/hkxMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a1b5d0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ca41f0(hkxMesh* mesh /* src: GUESS (high) */) {
    *(char**)mesh = hkxMesh_vftable;
    char* p = (char*)mesh->userChannelInfos.data;
    int n = mesh->userChannelInfos.size - 1;
    long long i = n;
    for (; i >= 0; i--) {
        void* v = ((void**)p)[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        ((void**)p)[i] = 0;
    }
    int cap = mesh->userChannelInfos.capacityAndFlags;
    mesh->userChannelInfos.size = 0;
    if (cap >= 0) {
        unsigned sz = (unsigned)cap & 0x3fffffff;
        sz <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(mesh->userChannelInfos.data, sz);
    }
    mesh->userChannelInfos.data = 0;
    mesh->userChannelInfos.capacityAndFlags = 0x80000000;
    p = (char*)mesh->sections.data;
    n = mesh->sections.size - 1;
    i = n;
    for (; i >= 0; i--) {
        void* v = ((void**)p)[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        ((void**)p)[i] = 0;
    }
    cap = mesh->sections.capacityAndFlags;
    mesh->sections.size = 0;
    if (cap >= 0) {
        unsigned sz = (unsigned)cap & 0x3fffffff;
        sz <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(mesh->sections.data, sz);
    }
    mesh->sections.data = 0;
    mesh->sections.capacityAndFlags = 0x80000000;
    *(char**)mesh = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
