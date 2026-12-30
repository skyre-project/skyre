// name: hkbCombineTransformsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d7e0 "hkbCombineTransformsModifier": finish function)
#include "types/hkbCombineTransformsModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df0a8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140addd70(hkbCombineTransformsModifier* self /* src: GUESS (high) */) {
    if (!self) return 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(void**)self = hkbCombineTransformsModifier_vftable;
    return (void**)hkbCombineTransformsModifier_vftable;
}
