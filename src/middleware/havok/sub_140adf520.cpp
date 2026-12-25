// name: hkbNode_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f8c0 "hkbNode": finish function)
// hkbNode-style ctor: init fields, set vptr, construct sub-object at +0x38, mark word +0x40 = 0xFFFF, return -1.
#include "types/hkbNode.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" unsigned sub_140adf520(hkbNode* self) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        unsigned r = -1;
        self->id = r;
        return r;
    }
    return 0;
}
