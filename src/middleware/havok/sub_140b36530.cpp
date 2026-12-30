// name: hkpCollidableCollidableFilter::~hkpCollidableCollidableFilter  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCollidableCollidableFilter())
// Scalar deleting dtor for hkpCollidableCollidableFilter: set vtable, optionally free, return this.
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419e68b0[];

extern "C" void* sub_140b36530(hkpCollidableCollidableFilter* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkpCollidableCollidableFilter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
