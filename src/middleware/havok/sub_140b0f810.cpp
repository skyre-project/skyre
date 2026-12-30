// name: hkbGetHandleOnBoneModifier::hkbGetHandleOnBoneModifier_140b0f810  // src: EXE (constructor, RTTI: sets the vtable of hkbGetHandleOnBoneModifier after hkbNode and the reference count)
#include "types/hkbGetHandleOnBoneModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0720[];

extern "C" hkbGetHandleOnBoneModifier* sub_140b0f810(hkbGetHandleOnBoneModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xffff;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbGetHandleOnBoneModifier_vftable;
    self->handleOut = nullptr;
    hkStringPtr_ctor_a76c0((char*)&self->localFrameName);
    *(unsigned short*)&self->ragdollBoneIndex = 0xffff;
    *(unsigned short*)&self->animationBoneIndex = 0xffff;
    return self;
}
