// name: hkbDampingModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dbe0 "hkbDampingModifier": finish function)
// hkbDampingModifier ctor: init fields, set hkbNode vtable, call sub-ctor at +0x38, set derived vtable.
#include "types/hkbDampingModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df728[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140ade030(hkbDampingModifier* self /* src: GUESS (high) */) {
    void** result;
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->userData |= 1;
        self->id = 0xFFFF;
        *(void**)self = hkbDampingModifier_vftable;
        return (void**)hkbDampingModifier_vftable;
    }
    return result;
}
