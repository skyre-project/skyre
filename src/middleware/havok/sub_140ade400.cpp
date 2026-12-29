// name: hkbEventDrivenModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e180 "hkbEventDrivenModifier": finish function)
// hkbEventDrivenModifier ctor (sub_140ade400): init fields, call member ctor at +0x38, set derived vtable.
#include "types/hkbEventDrivenModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0040[];

extern "C" void* sub_140ade400(hkbEventDrivenModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->userData |= 1ULL;
        a1->id = 0xFFFF;
        *(void**)a1 = hkbEventDrivenModifier_vftable;
        return hkbEventDrivenModifier_vftable;
    }
    return 0;
}
