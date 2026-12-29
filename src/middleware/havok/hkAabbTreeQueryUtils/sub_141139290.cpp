#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::ClosestPointCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::ClosestPointCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_141139290: hkAabbTreeQueryUtils::Collector scalar deleting dtor (vtbl store, conditional sized free 0x30)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98640[];

extern "C" void** sub_141139290(void** a1, char a2) {
    *a1 = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)(a1, 0x30);
    return a1;
}
