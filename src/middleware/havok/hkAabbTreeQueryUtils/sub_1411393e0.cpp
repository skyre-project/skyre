// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeCollector; destroys the object and frees it when bit 0 of the flags is set)
#include <stddef.h>
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98db8[];
extern "C" void** sub_1411393e0(void** a1, char a2) {
    *a1 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_TreeTreeCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
