// name: AllHitsCollector::~AllHitsCollector  // src: EXE (RTTI AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I; destructor slot 0 of vtbl_141a98de8)
// AllHitsCollector::~AllHitsCollector (hkAabbTreeQueryUtils), with optional deleting-dtor call.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141139140_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141139140_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    unsigned int hitCount;                 // 10  src: GUESS (medium)
    int capacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_141139140_self) == 0x18, "Struct_141139140_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98de8[];
extern "C" char DAT_141a98488[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_141139140(Struct_141139140_self* a1, char flags /* src: GUESS (high) */) {
    Struct_141139140_self* self = a1;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_AllHitsCollector_vftable;
    int cap = self->capacity;
    self->hitCount = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->hits, ((unsigned)cap & 0x3fffffffu) << 3);
    }
    self->hits = 0;
    self->capacity = 0x80000000u;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x418);
    return self;
}
