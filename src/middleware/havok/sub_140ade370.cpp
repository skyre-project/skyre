// name: hkbEvaluateHandleModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e100 "hkbEvaluateHandleModifier": finish function)
// sub_140ade370: hkbEvaluateHandleModifier-style ctor; sets vptrs/fields, calls sub_140aa77c0(this+0x38), returns hkbHandle vtable.
#include "types/hkbEvaluateHandleModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfed8[];
extern "C" char DAT_1419dd4b8[];

extern "C" void** sub_140ade370(hkbEvaluateHandleModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbEvaluateHandleModifier_vftable;
        *(void**)&a1->oldHandle = hkbHandle_vftable;
        *(unsigned int*)&a1->oldHandle.memSizeAndFlags = 0x1FFFF;
        return (void**)hkbHandle_vftable;
    }
    return 0;
}
