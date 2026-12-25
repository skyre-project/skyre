// name: bhkCollisionFilter::~bhkCollisionFilter`adjustor{32}'  // src: COMMONLIB (vtable slot 0x1: virtual ~hkpRayShapeCollectionFilter())
// sub_14107f2e0: this-adjustor thunk (-0x20) to sub_14107f300
#include "types/bhkCollisionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
extern "C" bhkCollisionFilter* bhkCollisionFilter_dtor(bhkCollisionFilter* a1, unsigned int a2);  // 14107f300

extern "C" bhkCollisionFilter* sub_14107f2e0(hkpRayShapeCollectionFilter* self, unsigned int flags) {
    return bhkCollisionFilter_dtor((bhkCollisionFilter*)((char*)self - 0x20), flags);
}
