// name: hkpShapeCollectionFilter::~hkpShapeCollectionFilter  // src: COMMONLIB (vtable slot 0x3: virtual ~hkpShapeCollectionFilter())
// sub_140b367e0: hkpShapeCollectionFilter scalar deleting dtor (vtable store, optional delete(this, 8), return this)
#include "types/hkpShapeCollectionFilter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419e68e0[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140b367e0(hkpShapeCollectionFilter* self, char flag) {
    *(void**)self = hkpShapeCollectionFilter_vftable;
    if ((flag & 1) != 0) ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
