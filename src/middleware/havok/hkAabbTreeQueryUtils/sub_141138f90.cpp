// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsCollector; destroys the object and frees it when bit 0 of the flags is set)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141138f90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138f90_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    int hitCount;                          // 10  src: GUESS (medium)
    int hitCapacity;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141138f90_p) == 0x18, "Struct_141138f90_p layout");
}
extern "C" char DAT_141a98d10[];
extern "C" char DAT_141a98640[];
extern "C" char DAT_1420bce08[];
extern "C" void operator_delete_sized();  // 1415a743c

// hkAabbTreeQueryUtils AllHitsCollector dtor: frees array, resets vptr, optional sized delete
extern "C" void* sub_141138f90(Struct_141138f90_p* self, char flags) {
    Struct_141138f90_p* p = self;
    p->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AllHitsCollector_vftable;
    int unk14 = p->hitCapacity;
    p->hitCount = 0;
    if (unk14 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->hits, 8 * (unk14 & 0x3fffffff));
    p->hits = 0;
    p->hitCapacity = 0x80000000;
    p->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x418);
    return self;
}
