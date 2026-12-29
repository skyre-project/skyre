#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::ClosestPointCollector::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::ClosestPointCollector; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141a98488[];
struct hkAabbTreeQueryUtils_Collector {
    void* __vftable;
};
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar deleting destructor for hkAabbTreeQueryUtils::Collector (vtbl store, optional free of 0x30 bytes).
extern "C" void* sub_141123ec0(hkAabbTreeQueryUtils_Collector* a1, char a2) {
    a1->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x30);
    return a1;
}
