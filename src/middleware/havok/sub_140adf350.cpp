// name: hkbTransformVectorModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f5c0 "hkbTransformVectorModifier": finish function)
// hkbTransformVectorModifier ctor (sets vtables, inits fields, calls member ctor at +0x38)
#include "types/hkbTransformVectorModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2050[];

extern "C" void** sub_140adf350(hkbTransformVectorModifier* self /* src: GUESS (high) */) {
    void** result;
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void***)self = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void***)self = (void**)hkbTransformVectorModifier_vftable;
        return (void**)hkbTransformVectorModifier_vftable;
    }
    return result;
}
