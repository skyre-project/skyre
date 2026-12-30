// name: hkbComputeRotationToTargetModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dae0 "hkbComputeRotationToTargetModifier": finish function)
// sub_140addf80: hkbComputeRotationToTargetModifier constructor (null-guarded field init, vtable set, base member ctor call)
#include "types/hkbComputeRotationToTargetModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df580[];

extern "C" void* sub_140addf80(hkbComputeRotationToTargetModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbComputeRotationToTargetModifier_vftable;
        return hkbComputeRotationToTargetModifier_vftable;
    }
    return 0;
}
