// name: hkbEventsFromRangeModifier::hkbEventsFromRangeModifier_140b09f30  // src: EXE (constructor, RTTI: sets the vtable of hkbEventsFromRangeModifier after hkbNode and the reference count)
// sub_140b09f30: hkbEventsFromRangeModifier ctor (hkbNode base), returns this
#include "types/hkbEventsFromRangeModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e01d0[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbEventsFromRangeModifier* sub_140b09f30(hkbEventsFromRangeModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbEventsFromRangeModifier_vftable;
    *(unsigned long long*)&self->inputValue = 0;
    self->eventRanges = 0;
    self->wasActiveInPreviousFrame.data = 0;
    self->wasActiveInPreviousFrame.size = 0;
    self->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000;
    return self;
}
