// name: hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier  // src: EXE (RTTI hkbNode; stores vtbl_1419c0800 as its own vptr)
// hkbSetWorldFromModelModifier::ctor (sub_140adf230): null-guarded ctor, returns vftable.
#include "types/hkbSetWorldFromModelModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1de0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf230(hkbSetWorldFromModelModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbSetWorldFromModelModifier_vftable;
        return (void**)hkbSetWorldFromModelModifier_vftable;
    }
    return 0;
}
