// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsCollector; destroys the object and frees it when bit 0 of the flags is set)
// AllHitsCollector destructor (hkAabbTreeQueryUtils), frees hit array, conditional delete.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141139020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141139020_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    int hitCount;                          // 10  src: GUESS (medium)
    int hitCapacity;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139020_self) == 0x18, "Struct_141139020_self layout");
}

extern "C" char DAT_141a98e78[];
extern "C" char DAT_141a98e30[];
extern "C" char DAT_1420bce08[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141139020(Struct_141139020_self* a1, char flags) {
    Struct_141139020_self* self = a1;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_AllHitsCollector_vftable;
    int unk14 = self->hitCapacity;
    self->hitCount = 0;
    if (unk14 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->hits, 8 * (unk14 & 0x3fffffff));
    }
    self->hits = 0;
    self->hitCapacity = 0x80000000;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(a1, 0x418);
    return a1;
}
