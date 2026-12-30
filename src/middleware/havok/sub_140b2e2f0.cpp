// name: hkDynamicClassNameRegistry::merge  // src: HAVOK_SDK (vtable slot 0x9 of hkDynamicClassNameRegistry, declared by hkDynamicClassNameRegistry: void merge(hkClassNameRegistry* mergeFrom))
#include "types/hkClassNameRegistry.h"
#include "types/hkDynamicClassNameRegistry.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
struct ArrOut {
    void* data;
    int count;
    int flags;
};
extern "C" __int64 sub_140b2e2f0(hkDynamicClassNameRegistry* self /* src: GUESS (high) */, hkClassNameRegistry* mergeFrom /* name src: FO4_PDB */ /* src: LE_MAP */) {
    ArrOut v;
    v.data = 0;
    v.count = 0;
    v.flags = 0x80000000;
    __int64 result = ((__int64 (*)(void*, ArrOut*))(*(hkClassNameRegistry_vtbl**)mergeFrom)->getClasses)(mergeFrom, &v);
    int i = 0;
    if (v.count > 0) {
        size_t off = 0;
        do {
            result = ((__int64 (*)(void*, void*, int))(*(hkDynamicClassNameRegistry_vtbl**)self)->registerClass)(
                self, *(void**)((char*)v.data + off), 0);
            ++i;
            off += 8;
        } while (i < v.count);
    }
    v.count = 0;
    if (v.flags >= 0) {
        unsigned sz = ((unsigned)v.flags & 0x3fffffffu) << 3;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, v.data, sz);
    }
    return result;
}
