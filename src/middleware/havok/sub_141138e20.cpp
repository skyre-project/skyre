// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsCollector::~AllHitsCollector  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsCollector first and that of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::Collector last)
// sub_141138e20: hkAabbTreeQueryUtils AllHitsCollector dtor (free buffer if owned, reset to Collector vtable)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141138e20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138e20_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    int hitCount;                          // 10  src: GUESS (medium)
    int capacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141138e20_a1) == 0x18, "Struct_141138e20_a1 layout");
}
extern "C" char DAT_141a98de8[];
extern "C" char DAT_141a98488[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_141138e20(Struct_141138e20_a1* self) {
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_AllHitsCollector_vftable;
    int unk14 = self->capacityAndFlags;
    self->hitCount = 0;
    if (unk14 >= 0) {
        unsigned int n = ((unsigned int)unk14 & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->hits, n);
    }
    self->hits = 0;
    self->capacityAndFlags = 0x80000000;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    return (void**)hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
}
