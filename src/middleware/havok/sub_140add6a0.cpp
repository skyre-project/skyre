// name: hkbBlenderGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325cce0 "hkbBlenderGenerator": finish function)
// sub_140add6a0: hkbBlenderGenerator constructor (hkbNode base init + field defaults); returns derived vtable.
#include "types/hkbBlenderGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de110[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140add6a0(hkbBlenderGenerator* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void***)a1 = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void***)a1 = (void**)hkbBlenderGenerator_vftable;
        a1->childrenInternalStates.data = 0;
        a1->childrenInternalStates.size = 0;
        a1->childrenInternalStates.capacityAndFlags = 0x80000000;
        a1->sortedChildren.data = 0;
        a1->sortedChildren.size = 0;
        a1->sortedChildren.capacityAndFlags = 0x80000000;
        return (void**)hkbBlenderGenerator_vftable;
    }
    return nullptr;
}
