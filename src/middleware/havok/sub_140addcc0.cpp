// name: hkbCharacterControllerModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d6e0 "hkbCharacterControllerModifier": finish function)
// sub_140addcc0: hkbCharacterControllerModifier ctor (hkbNode base), returns derived vtable or null
#include "types/hkbCharacterControllerModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419deec8[];

extern "C" void** sub_140addcc0(hkbCharacterControllerModifier* a1) {
    if (!a1)
        return 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbCharacterControllerModifier_vftable;
    return (void**)hkbCharacterControllerModifier_vftable;
}
