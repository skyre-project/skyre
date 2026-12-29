// name: hkbRigidBodyRagdollControlsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f190 "hkbRigidBodyRagdollControlsModifier": finish function)
// hkbRigidBodyRagdollControlsModifier ctor: init fields, base sub-object at +0x38, set vtables.
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1948[];

extern "C" void** sub_140adf070(hkbRigidBodyRagdollControlsModifier* p) {
    if (p) {
        p->cachedBindables.capacityAndFlags = 0x80000000u;
        p->cachedBindables.data = 0;
        p->cachedBindables.size = 0;
        p->areBindablesCached = 0;
        *(void**)p = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&p->name);
        p->userData |= 1ULL;
        p->id = 0xFFFF;
        *(void**)p = hkbRigidBodyRagdollControlsModifier_vftable;
        return (void**)hkbRigidBodyRagdollControlsModifier_vftable;
    }
    return 0;
}
