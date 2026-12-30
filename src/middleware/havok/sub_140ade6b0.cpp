// name: hkbFootIkControlsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e4f0 "hkbFootIkControlsModifier": finish function)
#include "types/hkbFootIkControlsModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e03e8[];

extern "C" void** sub_140ade6b0(hkbFootIkControlsModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbFootIkControlsModifier_vftable;
        return (void**)hkbFootIkControlsModifier_vftable;
    }
    return 0;
}
