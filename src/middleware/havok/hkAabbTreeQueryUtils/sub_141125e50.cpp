#include "global_names.h"
// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector::`scalar deleting destructor'  // src: LE_MAP (??_GCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@UAEPAXI@Z, matched by vtable slot 0x0 of Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G)
extern "C" char DAT_141a98718[];
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar deleting dtor for hkAabbTreeQueryUtils Collector: set vptr, optional sized delete, return this.
namespace {
struct Obj_sub_141125e50 {
    void* __vftable;
};
}
extern "C" void* sub_141125e50(Obj_sub_141125e50* self, char flags) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
