// name: hkbFootIkModifier::hkbFootIkModifier  // src: EXE (RTTI hkbFootIkModifier; constructor stores vtbl_1419e0558)
// hkbFootIkModifier::hkbFootIkModifier (ctor, sub_140adfed0)
#include "types/hkbFootIkModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0558[];

extern "C" hkbFootIkModifier* sub_140adfed0(hkbFootIkModifier* self /* src: GUESS (high) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(void**)self = hkbFootIkModifier_vftable;
    self->internalLegData.data = 0;
    self->internalLegData.size = 0;
    self->internalLegData.capacityAndFlags = 0x80000000;
    return self;
}
