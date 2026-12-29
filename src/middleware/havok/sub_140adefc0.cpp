// name: hkbPoweredRagdollControlsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f0c0 "hkbPoweredRagdollControlsModifier": finish function)
// hkbPoweredRagdollControlsModifier ctor (sub_140adefc0): init fields, base init at +0x38, set derived vtable.
#include "types/hkbPoweredRagdollControlsModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e17e8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adefc0(hkbPoweredRagdollControlsModifier* a1) {
    if (!a1) return 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->userData |= 1ULL;
    a1->id = 0xFFFF;
    *(void**)a1 = hkbPoweredRagdollControlsModifier_vftable;
    return (void**)hkbPoweredRagdollControlsModifier_vftable;
}
