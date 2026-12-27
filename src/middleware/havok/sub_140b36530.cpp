// name: hkpCollidableCollidableFilter::~hkpCollidableCollidableFilter  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCollidableCollidableFilter())
// Scalar deleting dtor for hkpCollidableCollidableFilter: set vtable, optionally free, return this.
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419e68b0[];

extern "C" void* sub_140b36530(hkpCollidableCollidableFilter* a1, char a2) {
    *(void**)a1 = hkpCollidableCollidableFilter_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x8);
    return a1;
}
