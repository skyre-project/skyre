// name: hkbTransitionEffect::hkbTransitionEffect  // src: LE_MAP (??0hkbTransitionEffect@@QAE@XZ, matched by the vtables it references: hkbNode,hkbTransitionEffect)
#include "types/hkbTransitionEffect.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char vtbl_1419c0800[];
extern "C" char DAT_1419dd4d8[];

// hkbTransitionEffect constructor
extern "C" hkbTransitionEffect* sub_140b00150(hkbTransitionEffect* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&a1->areBindablesCached = 0;
    a1->userData = 0;
    *(void**)a1 = vtbl_1419c0800;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    *(short*)&a1->id = (short)0xffff;
    a1->cloneState = 0;
    *(void**)a1 = hkbTransitionEffect_vftable;
    *(short*)&a1->selfTransitionMode = 0;
    a1->defaultEventMode = 2;
    return a1;
}
