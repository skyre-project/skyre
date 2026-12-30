// name: hkbModifierWrapper::hkbModifierWrapper_140b07300  // src: EXE (constructor, RTTI: sets the vtable of hkbModifierWrapper after hkbNode and the reference count)
// Constructor for hkbModifierWrapper (hkbNode base): initializes fields, embedded sub-object at +0x38, returns this.
#include "types/hkbModifierWrapper.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df890[];

extern "C" hkbModifierWrapper* sub_140b07300(hkbModifierWrapper* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xffff;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbModifierWrapper_vftable;
    self->modifier = 0;
    return self;
}
