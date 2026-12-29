// name: hkbBehaviorReferenceGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325cc10 "hkbBehaviorReferenceGenerator": finish function)
// Constructs hkbBehaviorReferenceGenerator-style object at a1 (vtables, field init, two sub-object ctors); returns last callee result.
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419ddfc0[];

extern "C" char* sub_140add5d0(hkbBehaviorReferenceGenerator* a1, unsigned int edx) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbBehaviorReferenceGenerator_vftable;
        return ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&a1->behaviorName, edx);
    }
    return 0;
}
