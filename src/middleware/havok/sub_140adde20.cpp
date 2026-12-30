// name: hkbComputeDirectionModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d8e0 "hkbComputeDirectionModifier": finish function)
// hkbComputeDirectionModifier ctor (sub_140adde20)
#include "types/hkbComputeDirectionModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df238[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char* sub_140adde20(hkbComputeDirectionModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(char**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(char**)self = hkbComputeDirectionModifier_vftable;
        return hkbComputeDirectionModifier_vftable;
    }
    return 0;
}
