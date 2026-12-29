// name: hkbTransformVectorModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f5c0 "hkbTransformVectorModifier": finish function)
// hkbTransformVectorModifier ctor (sets vtables, inits fields, calls member ctor at +0x38)
#include "types/hkbTransformVectorModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2050[];

extern "C" void** sub_140adf350(hkbTransformVectorModifier* a1) {
    void** result;
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void***)a1 = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void***)a1 = (void**)hkbTransformVectorModifier_vftable;
        return (void**)hkbTransformVectorModifier_vftable;
    }
    return result;
}
