// name: bhkCollisionFilter::~bhkCollisionFilter`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCollidableCollidableFilter())
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_14107f300.
#include "types/bhkCollisionFilter.h"
#include "types/hkpCollidableCollidableFilter.h"

extern "C" bhkCollisionFilter* bhkCollisionFilter_dtor(bhkCollisionFilter* self, unsigned int flags);  // 14107f300

extern "C" bhkCollisionFilter* sub_14107f2c8(hkpCollidableCollidableFilter* self, unsigned int flags) {
    return bhkCollisionFilter_dtor((bhkCollisionFilter*)((char*)self - 0x10), flags);
}
