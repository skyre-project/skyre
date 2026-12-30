// name: hkbEvaluateHandleModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e100 "hkbEvaluateHandleModifier": finish function)
// sub_140ade370: hkbEvaluateHandleModifier-style ctor; sets vptrs/fields, calls sub_140aa77c0(this+0x38), returns hkbHandle vtable.
#include "types/hkbEvaluateHandleModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfed8[];
extern "C" char DAT_1419dd4b8[];

extern "C" void** sub_140ade370(hkbEvaluateHandleModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbEvaluateHandleModifier_vftable;
        *(void**)&self->oldHandle = hkbHandle_vftable;
        *(unsigned int*)&self->oldHandle.memSizeAndFlags = 0x1FFFF;
        return (void**)hkbHandle_vftable;
    }
    return 0;
}
