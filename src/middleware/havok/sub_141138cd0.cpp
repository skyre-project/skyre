// name: AllHitsCollector::~AllHitsCollector  // src: EXE (RTTI AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G; destructor stores vtbl_141a98d10)
// AllHitsCollector::~AllHitsCollector (hkArray buffer free via global allocator vslot +0x20), returns Collector vftable
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141138cd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138cd0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    int hitCount;                          // 10  src: GUESS (medium)
    int capacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141138cd0_a1) == 0x18, "Struct_141138cd0_a1 layout");
}
extern "C" char DAT_141a98d10[];
extern "C" char DAT_141a98640[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_141138cd0(Struct_141138cd0_a1* self) {
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AllHitsCollector_vftable;
    int unk14 = self->capacityAndFlags;
    self->hitCount = 0;
    if (unk14 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->hits, 8 * (unk14 & 0x3fffffff));
    self->hits = 0;
    self->capacityAndFlags = 0x80000000;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    return (void**)hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
}
