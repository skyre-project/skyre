// name: hkResourceContainer::tryToResolveLinks  // src: HAVOK_SDK (vtable slot 0xf of hkResourceContainer, declared by hkResourceContainer: void tryToResolveLinks(hkResourceMap* resourceMap))
// sub_140b32a90: collect array via sub_140b32860, call vfunc+0x68 on each element, then free the buffer via global allocator if cap >= 0.
#include "types/hkResourceMap.h"
#include "types/hkResourceContainer.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct SkArr {
    void** data;
    int count;
    int cap;
};
extern "C" long long hkResourceContainer_findAllResourceRecursively(void* self, SkArr* out);  // 140b32860
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140b32a90(hkResourceContainer* self /* src: GUESS (medium) */, hkResourceMap* map /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SkArr v;
    v.data = 0;
    v.count = 0;
    v.cap = 0x80000000;
    long long result = hkResourceContainer_findAllResourceRecursively(self, &v);
    int i = 0;
    if (v.count > 0) {
        long long off = 0;
        do {
            void* o = *(void**)((char*)v.data + off);
            result = (*(long long (**)(void*, void*))(*(char**)o + 0x68))(o, map);
            ++i;
            off += 8;
        } while (i < v.count);
    }
    v.count = 0;
    if (v.cap >= 0) {
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, v.data, (v.cap & 0x3fffffff) * 8);
    }
    return result;
}
