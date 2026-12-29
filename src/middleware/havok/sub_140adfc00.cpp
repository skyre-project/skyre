// name: hkbGeneratorTransitionEffect_finishLoadedObject  // src: EXE (hkTypeInfo record 1432605d0 "hkbGeneratorTransitionEffect": finish function)
#include "types/hkbGeneratorTransitionEffect.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2fa0[];

// hkbGeneratorTransitionEffect constructor (vtable-setting, base init at +0x38)
extern "C" void** sub_140adfc00(hkbGeneratorTransitionEffect* p) {
    if (p) {
        p->cachedBindables.capacityAndFlags = 0x80000000u;
        p->cachedBindables.data = 0;
        p->cachedBindables.size = 0;
        p->areBindablesCached = 0;
        *(void**)p = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&p->name);
        p->id = 0xFFFF;
        *(void**)p = hkbGeneratorTransitionEffect_vftable;
        return (void**)hkbGeneratorTransitionEffect_vftable;
    }
    return 0;
}
