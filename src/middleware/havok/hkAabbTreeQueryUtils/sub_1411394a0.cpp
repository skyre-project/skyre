#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeNodePairCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeNodePairCollector; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141a98db8[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct Obj_sub_1411394a0 {
    void* __vftable;
};
}
extern "C" void* sub_1411394a0(Obj_sub_1411394a0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
