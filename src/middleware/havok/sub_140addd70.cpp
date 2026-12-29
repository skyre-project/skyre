// name: hkbCombineTransformsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d7e0 "hkbCombineTransformsModifier": finish function)
#include "types/hkbCombineTransformsModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df0a8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140addd70(hkbCombineTransformsModifier* a1) {
    if (!a1) return 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbCombineTransformsModifier_vftable;
    return (void**)hkbCombineTransformsModifier_vftable;
}
