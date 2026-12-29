// name: hkbMoveCharacterModifier::hkbMoveCharacterModifier_140b146d0  // src: EXE (constructor, RTTI: sets the vtable of hkbMoveCharacterModifier after hkbNode and the reference count)
#include "types/hkbMoveCharacterModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1158[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbMoveCharacterModifier* sub_140b146d0(hkbMoveCharacterModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbMoveCharacterModifier_vftable;
    _mm_store_ps((float*)&a1->offsetPerSecondMS, _mm_setzero_ps());
    *(unsigned int*)&a1->timeSinceLastModify = 0;
    return a1;
}
