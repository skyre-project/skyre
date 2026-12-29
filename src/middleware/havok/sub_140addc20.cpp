// name: hkbAttributeModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d610 "hkbAttributeModifier": finish function)
#include "types/Struct_140b1ecb0.h"
#include "types/hkbNode.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419ded30[];
extern "C" Struct_140b1ecb0* sub_140addc20(hkbNode* a1) {
    if (!a1) return 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    Struct_140b1ecb0* r = (Struct_140b1ecb0*)hkbAttributeModifier_vftable;
    *(void**)a1 = r;
    return r;
}
