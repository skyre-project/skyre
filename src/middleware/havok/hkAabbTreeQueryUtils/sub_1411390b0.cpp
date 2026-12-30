// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsCollector; destroys the object and frees it when bit 0 of the flags is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkAabbTreeQueryUtils AllHitsCollector scalar deleting dtor: release buffer, optionally free self.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411390b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411390b0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (low)
    int hitCount;                          // 10  src: GUESS (low)
    int hitCapacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1411390b0_a1) == 0x18, "Struct_1411390b0_a1 layout");
}

extern "C" char vtbl_141a98d88[];
extern "C" char vtbl_141a98718[];
extern "C" char DAT_1420bce08[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1411390b0(Struct_1411390b0_a1* self, char flags) {
    Struct_1411390b0_a1* result = self;
    result->vtbl = vtbl_141a98d88;
    int unk14 = result->hitCapacity;
    result->hitCount = 0;
    if (unk14 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, result->hits, (unsigned)(unk14 & 0x3fffffff) * 8);
    }
    result->hits = 0;
    result->hitCapacity = 0x80000000;
    result->vtbl = vtbl_141a98718;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(result, 0x418);
    return result;
}
