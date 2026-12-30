// name: hkbMirrorModifier::hkbMirrorModifier_140b14520  // src: EXE (constructor, RTTI: sets the vtable of hkbMirrorModifier after hkbNode and the reference count)
// sub_140b14520: hkbMirrorModifier constructor (hkbNode base), returns this
#include "types/hkbMirrorModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1058[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbMirrorModifier* sub_140b14520(hkbMirrorModifier* self /* src: GUESS (high) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    self->userData = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbMirrorModifier_vftable;
    self->isAdditive = 0;
    return self;
}
