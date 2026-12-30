// name: hkbBehaviorReferenceGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325cc10 "hkbBehaviorReferenceGenerator": finish function)
// Constructs hkbBehaviorReferenceGenerator-style object at a1 (vtables, field init, two sub-object ctors); returns last callee result.
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419ddfc0[];

extern "C" char* sub_140add5d0(hkbBehaviorReferenceGenerator* self /* src: GUESS (high) */, unsigned int edx) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbBehaviorReferenceGenerator_vftable;
        return ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&self->behaviorName, edx);
    }
    return 0;
}
