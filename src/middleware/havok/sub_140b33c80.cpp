// name: hkContainerResourceMap::hkContainerResourceMap  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared hkContainerResourceMap::hkContainerResourceMap(hkResourceContainer *))
#include "types/hkResourceContainer.h"
#include "types/hkResourceHandle.h"
#include "types/Struct_140ab59a0.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
// sub_140b33c80: container resource map ctor; collect entries from a2 into table, then release buffers.
extern "C" char DAT_1419e6750[];
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
struct Tab140ab5b10;
struct ArrData {
    void* data;
    int count;
    int cap;
};
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" void* hkResourceContainer_findAllResourceRecursively(void* self, ArrData* resourcesOut);  // 140b32860

namespace {
struct Str {
    char* p;
    int len;
    int cap;
    char inl;
};
}

extern "C" void* sub_140b33c80(void** self /* src: GUESS (medium) */, hkResourceContainer* container /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    unsigned char flag = *(unsigned char*)&self;
    ArrData arr;
    arr.cap = 0x80000000u;
    arr.data = 0;
    arr.count = 0;

    self[0] = hkContainerResourceMap_vftable;
    ((void* (*)(void**, unsigned char))hkCachedHashMap_ctor_b5560)(self + 1, flag);
    arr.cap = 0x80000000u;
    arr.data = 0;
    arr.count = 0;
    hkResourceContainer_findAllResourceRecursively(container, &arr);
    int i = 0;
    if (arr.count > 0) {
        long long off = 0;
        do {
            hkResourceHandle* /* src: FO4_PDB */ elem = (hkResourceHandle*)*(void**)((char*)arr.data + off);
            Str t;
            t.p = &t.inl;
            t.cap = 0x80000080u;
            t.len = 1;
            t.inl = 0;
            const char* key = elem->getName((hkStringBuf*)&t);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)(self + 1), key, elem);
            t.len = 0;
            if (t.cap >= 0)
                ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(t.p, (unsigned int)t.cap & 0x3fffffffu);
            ++i;
            off += 8;
        } while (i < arr.count);
    }
    arr.count = 0;
    if (arr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, ((unsigned int)arr.cap & 0x3fffffffu) << 3);
    return self;
}
