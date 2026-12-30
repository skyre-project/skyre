// name: hkbPoweredRagdollControlsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f0c0 "hkbPoweredRagdollControlsModifier": finish function)
// hkbPoweredRagdollControlsModifier ctor (sub_140adefc0): init fields, base init at +0x38, set derived vtable.
#include "types/hkbPoweredRagdollControlsModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e17e8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adefc0(hkbPoweredRagdollControlsModifier* self /* src: GUESS (high) */) {
    if (!self) return 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->userData |= 1ULL;
    self->id = 0xFFFF;
    *(void**)self = hkbPoweredRagdollControlsModifier_vftable;
    return (void**)hkbPoweredRagdollControlsModifier_vftable;
}
