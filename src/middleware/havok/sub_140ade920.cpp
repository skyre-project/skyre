// name: hkbGetWorldFromModelModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e860 "hkbGetWorldFromModelModifier": finish function)
#include "types/hkbGetWorldFromModelModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0990[];

extern "C" char* sub_140ade920(hkbGetWorldFromModelModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(char**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(char**)a1 = hkbGetWorldFromModelModifier_vftable;
        return hkbGetWorldFromModelModifier_vftable;
    }
    return 0;
}
