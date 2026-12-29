#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsNodeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsNodeCollector; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting dtor for hkAabbTreeQueryUtils::Collector: set vptr, free 16 bytes if flag bit 0.
extern "C" char DAT_141a98488[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct Obj_sub_141139260 {
    void* __vftable;
};
}
extern "C" void* sub_141139260(Obj_sub_141139260* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
