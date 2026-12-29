// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeNodePairCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeNodePairCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_141139410: TreeTreeCollector scalar deleting dtor (vptr set, optional delete of 0x10-byte object)
#include <windows.h>
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98cc8[];

namespace {
struct Obj_sub_141139410 {
    void* __vftable;
};
}
extern "C" void* sub_141139410(Obj_sub_141139410* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeTreeCollector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
