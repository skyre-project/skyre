// name: hkbComputeRotationToTargetModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dae0 "hkbComputeRotationToTargetModifier": finish function)
// sub_140addf80: hkbComputeRotationToTargetModifier constructor (null-guarded field init, vtable set, base member ctor call)
#include "types/hkbComputeRotationToTargetModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df580[];

extern "C" void* sub_140addf80(hkbComputeRotationToTargetModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbComputeRotationToTargetModifier_vftable;
        return hkbComputeRotationToTargetModifier_vftable;
    }
    return 0;
}
