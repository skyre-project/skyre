// name: hkbModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f7c0 "hkbModifier": finish function)
// sub_140adf480: hkbModifier-style ctor (base hkbNode init, then vftable swap, word field = 0xFFFF)
#include "types/hkbModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de6c8[];

extern "C" void** sub_140adf480(hkbModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbModifier_vftable;
        return (void**)hkbModifier_vftable;
    }
    return (void**)self;
}
