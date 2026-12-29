#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::ClosestPointCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::ClosestPointCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_1411392c0: Collector-style dtor: set vtable; if (flags&1) free(this, 0x30); return this.
extern "C" char DAT_141a98e30[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_1411392c0 {
    void* __vftable;
};
}
extern "C" void* sub_1411392c0(Obj_sub_1411392c0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x30);
    return self;
}
