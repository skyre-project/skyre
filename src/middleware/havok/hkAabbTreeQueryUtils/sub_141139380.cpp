#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::TreeTreeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::TreeTreeCollector; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141a98e18[];
extern "C" void operator_delete_sized();  // 1415a743c
// TreeTreeCollector scalar deleting dtor: set vptr, optional sized free, return this
namespace {
struct Obj_sub_141139380 {
    void* __vftable;
};
}
extern "C" void* sub_141139380(Obj_sub_141139380* a1, char a2) {
    a1->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_int_TreeTreeCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
