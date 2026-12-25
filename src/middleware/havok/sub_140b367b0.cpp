// name: hkpRayShapeCollectionFilter::~hkpRayShapeCollectionFilter  // src: COMMONLIB (vtable slot 0x1: virtual ~hkpRayShapeCollectionFilter())
#include "types/hkpRayShapeCollectionFilter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419e6908[];

// hkpRayShapeCollectionFilter scalar deleting dtor: set vptr, optional sized delete(this, 8)
extern "C" void* sub_140b367b0(hkpRayShapeCollectionFilter* p, char flags) {
    *(void**)p = hkpRayShapeCollectionFilter_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 8);
    return p;
}
