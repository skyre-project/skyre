// name: hkAabbTreeQueryUtils::AllHitsCollector::~AllHitsCollector  // src: EXE (RTTI AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I; destructor stores vtbl_141a98e78)
// hkAabbTreeQueryUtils::AllHitsCollector dtor-body: free buffer via allocator, reset to Collector vtable
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141138d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138d40_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_141138d40_a1) == 0x18, "Struct_141138d40_a1 layout");
}
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a98e78[];
extern "C" char DAT_141a98e30[];
extern "C" void** sub_141138d40(Struct_141138d40_a1* a1) {
    a1->unk00 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_AllHitsCollector_vftable;
    int cap = a1->unk14;
    a1->unk10 = 0;
    if (cap >= 0) {
        unsigned n = (unsigned)cap & 0x3fffffffu;
        n <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk08, n);
    }
    a1->unk08 = 0;
    a1->unk14 = 0x80000000u;
    a1->unk00 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    return (void**)hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
}
