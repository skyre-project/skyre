// name: hkbComputeRotationFromAxisAngleModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d9e0 "hkbComputeRotationFromAxisAngleModifier": finish function)
// sub_140added0: hkbComputeRotationFromAxisAngleModifier constructor body (null-guarded).
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df3c8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void* sub_140added0(hkbComputeRotationFromAxisAngleModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbComputeRotationFromAxisAngleModifier_vftable;
        return hkbComputeRotationFromAxisAngleModifier_vftable;
    }
    return 0;
}
