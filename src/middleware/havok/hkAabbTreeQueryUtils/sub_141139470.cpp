#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeNodePairCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeNodePairCollector; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting dtor for hkAabbTreeQueryUtils TreeTreeCollector: set vptr, delete(this,16) if flag bit 0.
extern "C" char DAT_141a98d40[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct Obj_sub_141139470 {
    void* __vftable;
};
}
extern "C" void* sub_141139470(Obj_sub_141139470* a1, char a2) {
    a1->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_TreeTreeCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
