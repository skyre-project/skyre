// name: hkpMouseSpringAction_finishLoadedObject  // src: EXE (hkTypeInfo record 1432659b0 "hkpMouseSpringAction": finish function)
// sub_140b9b230: hkpMouseSpringAction::hkpMouseSpringAction(this) - base ctor + field init
#include "types/hkpMouseSpringAction.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f6a78[];

extern "C" void* sub_140b9b230(hkpMouseSpringAction* self /* src: GUESS (high) */) {
    if (self) {
        *(void**)self = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        *(void**)self = hkpMouseSpringAction_vftable;
        self->applyCallbacks.data = 0;
        self->applyCallbacks.size = 0;
        self->applyCallbacks.capacityAndFlags = 0x80000000u;
        return 0;
    }
    return 0;
}
