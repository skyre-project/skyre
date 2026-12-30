// name: hkbHandIkModifier::hkbHandIkModifier_140b11270  // src: EXE (constructor, RTTI: sets the vtable of hkbHandIkModifier after hkbNode and the reference count)
// sub_140b11270: hkbHandIkModifier constructor (hkbNode base init, sub-object at +0x38, derived fields)
#include "types/hkbHandIkModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0cb0[];

extern "C" hkbHandIkModifier* sub_140b11270(hkbHandIkModifier* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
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
    *(void**)self = hkbHandIkModifier_vftable;
    self->hands.data = 0;
    self->hands.size = 0;
    self->hands.capacityAndFlags = 0x80000000;
    self->fadeInOutCurve = 0;
    self->internalHandData.data = 0;
    self->internalHandData.size = 0;
    self->internalHandData.capacityAndFlags = 0x80000000;
    return self;
}
