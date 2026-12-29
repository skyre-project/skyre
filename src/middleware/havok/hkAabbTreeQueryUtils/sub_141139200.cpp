#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsNodeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsNodeCollector; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141a98e30[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_141139200 {
    void* __vftable;
};
}
extern "C" void* sub_141139200(Obj_sub_141139200* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
