#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::ClosestPointCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::ClosestPointCollector; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141a98718[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_1411392f0(void** self, char flags) {
    *self = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x30u);
    return self;
}
