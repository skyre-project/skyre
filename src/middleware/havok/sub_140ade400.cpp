// name: hkbEventDrivenModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e180 "hkbEventDrivenModifier": finish function)
// hkbEventDrivenModifier ctor (sub_140ade400): init fields, call member ctor at +0x38, set derived vtable.
#include "types/hkbEventDrivenModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0040[];

extern "C" void* sub_140ade400(hkbEventDrivenModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->userData |= 1ULL;
        self->id = 0xFFFF;
        *(void**)self = hkbEventDrivenModifier_vftable;
        return hkbEventDrivenModifier_vftable;
    }
    return 0;
}
