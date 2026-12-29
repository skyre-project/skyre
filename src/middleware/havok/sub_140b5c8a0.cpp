// name: hkpBroadPhaseCastCollector::~hkpBroadPhaseCastCollector  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpBroadPhaseCastCollector() = default)
// sub_140b5c8a0: hkpBroadPhaseCastCollector scalar deleting dtor (sets vtable, frees if flags&1)
#include "types/hkpBroadPhaseCastCollector.h"
#include "global_names.h"
extern "C" char DAT_1419f4ef8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140b5c8a0(hkpBroadPhaseCastCollector* self, char flags) {
    *(char**)self = hkpBroadPhaseCastCollector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
