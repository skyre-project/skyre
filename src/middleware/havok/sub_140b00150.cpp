// name: hkbTransitionEffect::hkbTransitionEffect  // src: LE_MAP (??0hkbTransitionEffect@@QAE@XZ, matched by the vtables it references: hkbNode,hkbTransitionEffect)
#include "types/hkbTransitionEffect.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char vtbl_1419c0800[];
extern "C" char DAT_1419dd4d8[];

// hkbTransitionEffect constructor
extern "C" hkbTransitionEffect* sub_140b00150(hkbTransitionEffect* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&self->areBindablesCached = 0;
    self->userData = 0;
    *(void**)self = vtbl_1419c0800;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    *(short*)&self->id = (short)0xffff;
    self->cloneState = 0;
    *(void**)self = hkbTransitionEffect_vftable;
    *(short*)&self->selfTransitionMode = 0;
    self->defaultEventMode = 2;
    return self;
}
