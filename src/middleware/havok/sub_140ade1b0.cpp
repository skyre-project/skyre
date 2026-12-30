// name: hkbDetectCloseToGroundModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dde0 "hkbDetectCloseToGroundModifier": finish function)
// sub_140ade1b0: hkbDetectCloseToGroundModifier ctor (null-checked), returns derived vtable
#include "types/hkbDetectCloseToGroundModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfac8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void* sub_140ade1b0(hkbDetectCloseToGroundModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbDetectCloseToGroundModifier_vftable;
        return hkbDetectCloseToGroundModifier_vftable;
    }
    return 0;
}
