// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsCollector::~AllHitsCollector  // src: EXE (destructor, RTTI: sets the vtable of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsCollector first and that of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector last)
// sub_141138db0: hkAabbTreeQueryUtils AllHitsCollector dtor - free hit buffer via allocator vtbl+0x20, reset to Collector vtbl, return it.
#include "global_names.h"  // global names

namespace {
// Struct_141138db0_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141138db0_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_141138db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141138db0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    int capCount;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_141138db0_self) == 0x18, "Struct_141138db0_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a98d88[];
extern "C" char DAT_141a98718[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141138db0(Struct_141138db0_self* self) {
    self->unk00 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_AllHitsCollector_vftable;
    int capCount = self->capCount;
    self->unk10 = 0;
    if (capCount >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        FreeFn fn = *(FreeFn*)&((Struct_141138db0_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        fn(hkContainerHeapAllocator_s_alloc, self->unk08, 8 * capCount);
    }
    self->unk08 = 0;
    self->capCount = 0x80000000u;
    self->unk00 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    return (void**)hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
}
