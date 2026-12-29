// name: hkbMirrorModifier::hkbMirrorModifier_140b14520  // src: EXE (constructor, RTTI: sets the vtable of hkbMirrorModifier after hkbNode and the reference count)
// sub_140b14520: hkbMirrorModifier constructor (hkbNode base), returns this
#include "types/hkbMirrorModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1058[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbMirrorModifier* sub_140b14520(hkbMirrorModifier* a1) {
    *(uint32_t*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    a1->userData = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbMirrorModifier_vftable;
    a1->isAdditive = 0;
    return a1;
}
