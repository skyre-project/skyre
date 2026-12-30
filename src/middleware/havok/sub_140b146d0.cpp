// name: hkbMoveCharacterModifier::hkbMoveCharacterModifier_140b146d0  // src: EXE (constructor, RTTI: sets the vtable of hkbMoveCharacterModifier after hkbNode and the reference count)
#include "types/hkbMoveCharacterModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1158[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbMoveCharacterModifier* sub_140b146d0(hkbMoveCharacterModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbMoveCharacterModifier_vftable;
    _mm_store_ps((float*)&self->offsetPerSecondMS, _mm_setzero_ps());
    *(unsigned int*)&self->timeSinceLastModify = 0;
    return self;
}
