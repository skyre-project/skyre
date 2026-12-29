// name: hkArray<hkpStiffSpringChainData::ConstraintInfo, hkContainerHeapAllocator>::~hkArray<hkpStiffSpringChainData::ConstraintInfo, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.681; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArray<hkpStiffSpringChainData::ConstraintInfo,hkContainerHeapAllocator>::~hkArray<hkpStiffSpringChainData::ConstraintInfo,hkContainerHeapAllocator>(void))
// sub_140b77ce0: hkStiffSpringChainData teardown (free owned spring array, reset vptr to hkBaseObject).
#include "types/hkpStiffSpringChainData.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419f5c10[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b77ce0(hkpStiffSpringChainData* self) {
    *(void**)self = hkpStiffSpringChainData_vftable;
    int v = self->infos.capacityAndFlags;
    self->infos.size = 0;
    if (v >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->infos.data, ((unsigned int)(v & 0x3fffffff) * 3u) << 4);
    }
    self->infos.data = 0;
    self->infos.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
