// name: hkbGetWorldFromModelModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e860 "hkbGetWorldFromModelModifier": finish function)
#include "types/hkbGetWorldFromModelModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0990[];

extern "C" char* sub_140ade920(hkbGetWorldFromModelModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(char**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(char**)self = hkbGetWorldFromModelModifier_vftable;
        return hkbGetWorldFromModelModifier_vftable;
    }
    return 0;
}
