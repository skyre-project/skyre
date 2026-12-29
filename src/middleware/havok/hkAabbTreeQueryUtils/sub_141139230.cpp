#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsNodeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsNodeCollector; destroys the object and frees it when bit 0 of the flags is set)
// Collector (hkAabbTreeQueryUtils) scalar deleting destructor: set vptr, optionally free 0x10-byte block.
extern "C" char DAT_141a98718[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_141139230 {
    void* __vftable;
};
}
extern "C" void* sub_141139230(Obj_sub_141139230* self, char flags) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
