// name: hkbHandIkModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ead0 "hkbHandIkModifier": finish function)
// hkbHandIkModifier ctor (sub_140adeae0): base hkbNode init, then derived fields/vtable.
#include "types/hkbHandIkModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0cb0[];

extern "C" void* sub_140adeae0(hkbHandIkModifier* p) {
    if (!p) return 0;
    p->cachedBindables.capacityAndFlags = 0x80000000u;
    p->cachedBindables.data = 0;
    p->cachedBindables.size = 0;
    p->areBindablesCached = 0;
    *(void**)p = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&p->name);
    p->id = 0xFFFF;
    *(void**)p = hkbHandIkModifier_vftable;
    p->internalHandData.data = 0;
    p->internalHandData.size = 0;
    p->internalHandData.capacityAndFlags = 0x80000000u;
    return hkbHandIkModifier_vftable;
}
