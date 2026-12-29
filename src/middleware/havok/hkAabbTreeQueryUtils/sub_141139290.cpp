#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::ClosestPointCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::ClosestPointCollector; destroys the object and frees it when bit 0 of the flags is set)
// sub_141139290: hkAabbTreeQueryUtils::Collector scalar deleting dtor (vtbl store, conditional sized free 0x30)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98640[];

extern "C" void** sub_141139290(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)(self, 0x30);
    return self;
}
