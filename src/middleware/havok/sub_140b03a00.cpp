// name: hkbModifierGenerator::hkbModifierGenerator_140b03a00  // src: EXE (constructor, RTTI: sets the vtable of hkbModifierGenerator after hkbNode and the reference count)
// sub_140b03a00: hkbModifierGenerator-style ctor (hkbNode base, +0x38 sub-object init, returns this)
#include "types/hkbModifierGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de798[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbModifierGenerator* sub_140b03a00(hkbModifierGenerator* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(void**)a1 = hkbModifierGenerator_vftable;
    a1->modifier = 0;
    a1->generator = 0;
    a1->userData |= 1ULL;
    return a1;
}
