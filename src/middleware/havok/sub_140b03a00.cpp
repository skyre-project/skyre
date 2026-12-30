// name: hkbModifierGenerator::hkbModifierGenerator_140b03a00  // src: EXE (constructor, RTTI: sets the vtable of hkbModifierGenerator after hkbNode and the reference count)
// sub_140b03a00: hkbModifierGenerator-style ctor (hkbNode base, +0x38 sub-object init, returns this)
#include "types/hkbModifierGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de798[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbModifierGenerator* sub_140b03a00(hkbModifierGenerator* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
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
    *(void**)self = hkbModifierGenerator_vftable;
    self->modifier = 0;
    self->generator = 0;
    self->userData |= 1ULL;
    return self;
}
