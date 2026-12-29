// name: hkbDetectCloseToGroundModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dde0 "hkbDetectCloseToGroundModifier": finish function)
// sub_140ade1b0: hkbDetectCloseToGroundModifier ctor (null-checked), returns derived vtable
#include "types/hkbDetectCloseToGroundModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfac8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void* sub_140ade1b0(hkbDetectCloseToGroundModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbDetectCloseToGroundModifier_vftable;
        return hkbDetectCloseToGroundModifier_vftable;
    }
    return 0;
}
