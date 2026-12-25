// name: hkHeightFieldRayForwardingCollector::~hkHeightFieldRayForwardingCollector  // src: EXE (RTTI: slot 1 of hkHeightFieldRayForwardingCollector's vtable, the deleting destructor)
// hkpRayHitCollector scalar deleting destructor: set vptr, optionally sized-delete (0x50), return this.
#include "types/hkHeightFieldRayForwardingCollector.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fde30[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1410d3720(hkHeightFieldRayForwardingCollector* a1, char a2) {
    *(void**)a1 = hkpRayHitCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x50);
    return a1;
}
