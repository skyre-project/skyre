// name: hkpRayCollidableFilter::~hkpRayCollidableFilter  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpRayCollidableFilter())
#include "types/hkpRayCollidableFilter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419e68c8[];

extern "C" void* sub_140b36780(hkpRayCollidableFilter* self, char flags) {
    *(void**)self = hkpRayCollidableFilter_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
