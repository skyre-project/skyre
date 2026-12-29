// name: hkbEventsFromRangeModifier::hkbEventsFromRangeModifier_140b09f30  // src: EXE (constructor, RTTI: sets the vtable of hkbEventsFromRangeModifier after hkbNode and the reference count)
// sub_140b09f30: hkbEventsFromRangeModifier ctor (hkbNode base), returns this
#include "types/hkbEventsFromRangeModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e01d0[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbEventsFromRangeModifier* sub_140b09f30(hkbEventsFromRangeModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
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
    a1->enable = 1;
    *(void**)a1 = hkbEventsFromRangeModifier_vftable;
    *(unsigned long long*)&a1->inputValue = 0;
    a1->eventRanges = 0;
    a1->wasActiveInPreviousFrame.data = 0;
    a1->wasActiveInPreviousFrame.size = 0;
    a1->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000;
    return a1;
}
