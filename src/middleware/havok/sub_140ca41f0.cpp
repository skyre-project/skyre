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

extern "C" void** sub_140ca41f0(hkxMesh* a1) {
    *(char**)a1 = hkxMesh_vftable;
    char* p = (char*)a1->userChannelInfos.data;
    int n = a1->userChannelInfos.size - 1;
    long long i = n;
    for (; i >= 0; i--) {
        void* v = ((void**)p)[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        ((void**)p)[i] = 0;
    }
    int cap = a1->userChannelInfos.capacityAndFlags;
    a1->userChannelInfos.size = 0;
    if (cap >= 0) {
        unsigned sz = (unsigned)cap & 0x3fffffff;
        sz <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->userChannelInfos.data, sz);
    }
    a1->userChannelInfos.data = 0;
    a1->userChannelInfos.capacityAndFlags = 0x80000000;
    p = (char*)a1->sections.data;
    n = a1->sections.size - 1;
    i = n;
    for (; i >= 0; i--) {
        void* v = ((void**)p)[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        ((void**)p)[i] = 0;
    }
    cap = a1->sections.capacityAndFlags;
    a1->sections.size = 0;
    if (cap >= 0) {
        unsigned sz = (unsigned)cap & 0x3fffffff;
        sz <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->sections.data, sz);
    }
    a1->sections.data = 0;
    a1->sections.capacityAndFlags = 0x80000000;
    *(char**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
