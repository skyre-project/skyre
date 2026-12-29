#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_1411393b0: hkAabbTreeQueryUtils TreeTreeCollector scalar deleting dtor (vtable store, free if flag&1, return this)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98d40[];

extern "C" void** sub_1411393b0(void** a1, char a2) {
    *a1 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_TreeTreeCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)(a1, 8);
    return a1;
}
