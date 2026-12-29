// name: hkpMouseSpringAction_finishLoadedObject  // src: EXE (hkTypeInfo record 1432659b0 "hkpMouseSpringAction": finish function)
// sub_140b9b230: hkpMouseSpringAction::hkpMouseSpringAction(this) - base ctor + field init
#include "types/hkpMouseSpringAction.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f6a78[];

extern "C" void* sub_140b9b230(hkpMouseSpringAction* a1) {
    if (a1) {
        *(void**)a1 = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        *(void**)a1 = hkpMouseSpringAction_vftable;
        a1->applyCallbacks.data = 0;
        a1->applyCallbacks.size = 0;
        a1->applyCallbacks.capacityAndFlags = 0x80000000u;
        return 0;
    }
    return 0;
}
