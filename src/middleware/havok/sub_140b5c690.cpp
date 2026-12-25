// name: hkpNullCollisionFilter::hkpNullCollisionFilter  // src: HAVOK_SDK (called from a matched function 0.842; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpNullCollisionFilter::hkpNullCollisionFilter(void))
// sub_140b5c690 -- hkpNullCollisionFilter ctor (base ctor, 5 vtbl stores, refcount word = 1)
#include "types/hkpNullCollisionFilter.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkpCollisionFilter_ctor(void* p);  // 140b3cda0
extern "C" char vtbl_1419e6920[];
extern "C" char vtbl_1419e6948[];
extern "C" char vtbl_1419e6960[];
extern "C" char vtbl_1419e6988[];
extern "C" char vtbl_1419e69a0[];
extern "C" hkpNullCollisionFilter* sub_140b5c690(hkpNullCollisionFilter* p) {
    hkpCollisionFilter_ctor(p);
    p->type = 1;
    *(long long*)p = (long long)vtbl_1419e6920;
    ((long long*)p)[2] = (long long)vtbl_1419e6948;
    ((long long*)p)[3] = (long long)vtbl_1419e6960;
    ((long long*)p)[4] = (long long)vtbl_1419e6988;
    ((long long*)p)[5] = (long long)vtbl_1419e69a0;
    return p;
}
