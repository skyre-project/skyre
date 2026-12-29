// name: hkbModifierWrapper::hkbModifierWrapper_140b07300  // src: EXE (constructor, RTTI: sets the vtable of hkbModifierWrapper after hkbNode and the reference count)
// Constructor for hkbModifierWrapper (hkbNode base): initializes fields, embedded sub-object at +0x38, returns this.
#include "types/hkbModifierWrapper.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df890[];

extern "C" hkbModifierWrapper* sub_140b07300(hkbModifierWrapper* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xffff;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbModifierWrapper_vftable;
    a1->modifier = 0;
    return a1;
}
