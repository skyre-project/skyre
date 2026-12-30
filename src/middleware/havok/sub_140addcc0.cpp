// name: hkbCharacterControllerModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d6e0 "hkbCharacterControllerModifier": finish function)
// sub_140addcc0: hkbCharacterControllerModifier ctor (hkbNode base), returns derived vtable or null
#include "types/hkbCharacterControllerModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419deec8[];

extern "C" void** sub_140addcc0(hkbCharacterControllerModifier* self /* src: GUESS (high) */) {
    if (!self)
        return 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(void**)self = hkbCharacterControllerModifier_vftable;
    return (void**)hkbCharacterControllerModifier_vftable;
}
