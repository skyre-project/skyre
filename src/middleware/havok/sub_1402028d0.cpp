// name: hkpRayHitCollector::~hkpRayHitCollector  // src: COMMONLIB (vtable slot 0x1: virtual ~hkpRayHitCollector(){})
// sub_1402028d0: hkpRayHitCollector scalar deleting dtor (set vptr; if (flags&1) free(this, 0x10); return this)
#include "types/hkpRayHitCollector.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fde30[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1402028d0(hkpRayHitCollector* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkpRayHitCollector_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
