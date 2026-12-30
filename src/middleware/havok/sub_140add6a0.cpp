// name: hkbBlenderGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325cce0 "hkbBlenderGenerator": finish function)
// sub_140add6a0: hkbBlenderGenerator constructor (hkbNode base init + field defaults); returns derived vtable.
#include "types/hkbBlenderGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de110[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140add6a0(hkbBlenderGenerator* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void***)self = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void***)self = (void**)hkbBlenderGenerator_vftable;
        self->childrenInternalStates.data = 0;
        self->childrenInternalStates.size = 0;
        self->childrenInternalStates.capacityAndFlags = 0x80000000;
        self->sortedChildren.data = 0;
        self->sortedChildren.size = 0;
        self->sortedChildren.capacityAndFlags = 0x80000000;
        return (void**)hkbBlenderGenerator_vftable;
    }
    return nullptr;
}
