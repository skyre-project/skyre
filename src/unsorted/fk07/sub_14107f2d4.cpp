// name: bhkCollisionFilter::~bhkCollisionFilter`adjustor{24}'  // src: COMMONLIB (vtable slot 0x3: virtual ~hkpShapeCollectionFilter())
// sub_14107f2d4: adjustor thunk (-0x18) to sub_14107f300
#include "types/bhkCollisionFilter.h"
#include "skd_derived.h"

extern "C" bhkCollisionFilter* sub_14107f2d4(hkpShapeCollectionFilter* self, unsigned int flags) {
    return (bhkCollisionFilter*)SKD_DERIVED(bhkCollisionFilter, self)->DeletingDtor(flags);
}
