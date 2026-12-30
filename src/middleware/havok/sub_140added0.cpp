// name: hkbComputeRotationFromAxisAngleModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d9e0 "hkbComputeRotationFromAxisAngleModifier": finish function)
// sub_140added0: hkbComputeRotationFromAxisAngleModifier constructor body (null-guarded).
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df3c8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void* sub_140added0(hkbComputeRotationFromAxisAngleModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbComputeRotationFromAxisAngleModifier_vftable;
        return hkbComputeRotationFromAxisAngleModifier_vftable;
    }
    return 0;
}
