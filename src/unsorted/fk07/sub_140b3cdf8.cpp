// name: hkpCollisionFilter::~hkpCollisionFilter`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCollidableCollidableFilter())
// Adjustor thunk for sub_140b3ce30 (offset -0x10)
#include "types/hkpCollidableCollidableFilter.h"
extern "C" void* hkpCollisionFilter_dtor(void* self, char flags);  // 140b3ce30

extern "C" void* sub_140b3cdf8(hkpCollidableCollidableFilter* self, char deleteFlags /* src: GUESS (medium) */) {
    return hkpCollisionFilter_dtor((char*)self - 0x10, deleteFlags);
}
