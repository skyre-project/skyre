// name: hkbGetHandleOnBoneModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e6e0 "hkbGetHandleOnBoneModifier": finish function)
#include "types/hkbGetHandleOnBoneModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0720[];

extern "C" char* sub_140ade7e0(hkbGetHandleOnBoneModifier* a1, unsigned int a2) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbGetHandleOnBoneModifier_vftable;
        return hkStringPtr_ctor_a77c0((char*)&a1->localFrameName);
    }
    return 0;
}
