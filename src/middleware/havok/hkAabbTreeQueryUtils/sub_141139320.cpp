#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::Collector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::Collector; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting dtor for hkAabbTreeQueryUtils<hkAabbTreeAabb16,uint>::Collector: set vftable, conditionally free(this, 8).
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98e30[];

namespace {
struct Obj_sub_141139320 {
    void* __vftable;
};
}
extern "C" void* sub_141139320(Obj_sub_141139320* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
