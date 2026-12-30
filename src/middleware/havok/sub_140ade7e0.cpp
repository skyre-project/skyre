// name: hkbGetHandleOnBoneModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e6e0 "hkbGetHandleOnBoneModifier": finish function)
#include "types/hkbGetHandleOnBoneModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0720[];

extern "C" char* sub_140ade7e0(hkbGetHandleOnBoneModifier* self /* src: GUESS (high) */, unsigned int a2) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbGetHandleOnBoneModifier_vftable;
        return hkStringPtr_ctor_a77c0((char*)&self->localFrameName);
    }
    return 0;
}
