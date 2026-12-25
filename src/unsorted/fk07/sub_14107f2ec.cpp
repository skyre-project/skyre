// name: bhkCollisionFilter::~bhkCollisionFilter`adjustor{40}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpRayCollidableFilter())
// Adjuster thunk (-0x28) forwarding to sub_14107f300
#include "types/bhkCollisionFilter.h"
#include "skd_derived.h"

extern "C" bhkCollisionFilter* sub_14107f2ec(hkpRayCollidableFilter* self, unsigned int flags) {
    return (bhkCollisionFilter*)SKD_DERIVED(bhkCollisionFilter, self)->DeletingDtor(flags);
}
