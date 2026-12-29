#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_141139350: TreeTreeCollector scalar deleting dtor (set vptr; if (flags&1) delete(this, 8)); returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98cc8[];

namespace {
struct Obj_sub_141139350 {
    void* __vftable;
};
}
extern "C" void* sub_141139350(Obj_sub_141139350* a1, char a2) {
    a1->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeTreeCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
