#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::Collector::`scalar deleting destructor'  // src: LE_MAP (??_GCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UAEPAXI@Z, matched by vtable slot 0x0 of Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G)
extern "C" char DAT_141a98640[];
extern "C" void operator_delete_sized();  // 1415a743c

// Collector scalar deleting dtor: set vtable, free (size 8) if flag bit 0 set, return this.
extern "C" void** sub_1411253c0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
