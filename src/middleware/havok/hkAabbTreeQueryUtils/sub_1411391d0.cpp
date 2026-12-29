#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsNodeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsNodeCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_1411391d0: scalar deleting dtor for hkAabbTreeQueryUtils Collector (sets vftable, conditional sized delete 0x10)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98640[];

namespace {
struct Obj_sub_1411391d0 {
    void* __vftable;
};
}
extern "C" void* sub_1411391d0(Obj_sub_1411391d0* p, char flags) {
    p->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10);
    return p;
}
