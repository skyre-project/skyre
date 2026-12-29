// name: hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier  // src: EXE (RTTI hkbNode; stores vtbl_1419c0800 as its own vptr)
// hkbSetWorldFromModelModifier::ctor (sub_140adf230): null-guarded ctor, returns vftable.
#include "types/hkbSetWorldFromModelModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1de0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf230(hkbSetWorldFromModelModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbSetWorldFromModelModifier_vftable;
        return (void**)hkbSetWorldFromModelModifier_vftable;
    }
    return 0;
}
