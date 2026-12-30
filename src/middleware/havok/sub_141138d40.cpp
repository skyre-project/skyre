// name: hkAabbTreeQueryUtils::AllHitsCollector::~AllHitsCollector  // src: EXE (RTTI AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I; destructor stores vtbl_141a98e78)
// hkAabbTreeQueryUtils::AllHitsCollector dtor-body: free buffer via allocator, reset to Collector vtable
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141138d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138d40_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    unsigned int hitCount;                 // 10  src: GUESS (medium)
    int capacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_141138d40_a1) == 0x18, "Struct_141138d40_a1 layout");
}
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a98e78[];
extern "C" char DAT_141a98e30[];
extern "C" void** sub_141138d40(Struct_141138d40_a1* collector /* src: GUESS (medium) */) {
    collector->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_AllHitsCollector_vftable;
    int cap = collector->capacity;
    collector->hitCount = 0;
    if (cap >= 0) {
        unsigned n = (unsigned)cap & 0x3fffffffu;
        n <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(collector->hits, n);
    }
    collector->hits = 0;
    collector->capacity = 0x80000000u;
    collector->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    return (void**)hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
}
